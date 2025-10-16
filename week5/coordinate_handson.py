
import numpy as np
import matplotlib.pyplot as plt

##############################################
# to-do
##############################################
def rot2(theta)
    c,s =np.cos(theta),np.sin(theta)
    return np.array([c,-s]
                    ,[s,c])
def T2(theta,txy):
    T=np.eye(3)
    T[:2,:2]=rot2(theta)
    T[:2,2]= np.asarray(txy)
    return T
def inv_T2(T):
    R=T[:2,:2];t=T[:2,2]
    Ti=np.eye(3)
    Ti[:2,:2]=R.T
def transform_point_2d(T,P):
    ph=np.c_[P,np.ones(len(p))]
    return (T@Ph.T).T[:,:2]
def redraw():
    global theta_v, tx_v, ty_v
    
    point1=[(square_local[0][0]-tx_v)*np.cos(theta_v)+(square_local[0][0]-ty_v)*np.sin(theta_v),
    -square_local[0][0]*np.sin(theta_v)-(square_local[0][1]-ty_v)*np.sin(theta_v)-ty*np.sin(theta)]
    point2=[(square_local[1][0]-tx_v)*np.cos(theta_v)+square_local[1][0]*np.sin(theta_v)-tx*np.cos(theta),
    -square_local[1][0]*np.sin(theta_v)+square_local[1][1]*np.sin(theta_v)-ty*np.sxin(theta)]
     point1=[square_local[2][0]*np.cos(theta_v)+square_local[2][0]*np.sin(theta_v)+tx*np.cos(theta),
    -square_local[2][0]*np.sin(theta_v)+square_local[2][1]*np.sin(theta_v)-ty*np.sin(theta)]
     point1=[square_local[3][0]*np.cos(theta_v)+square_local[3][0]*np.sin(theta_v)+tx*np.cos(theta),
    -square_local[3][0]*np.sin(theta_v)+square_local[3][1]*np.sin(theta_v)-ty*np.sin(theta)]
    Pw=[point1,point2,point3,point4]

    # Pw = ?? [point1, point2, point3, point4], point1 = [x,y]

    P = np.vstack([Pw, Pw[0]])  # close poly
    poly.set_data(P[:,0], P[:,1])
    title.set_text(f"viewer theta={np.degrees(theta_v):.1f}°  t=({tx_v:.2f},{ty_v:.2f})")
    plt.draw()
    

##############################################
# Scene setup
##############################################
square_world = np.array([[-0.5, -0.5],
                         [ 0.5, -0.5],
                         [ 0.5,  0.5],
                         [-0.5,  0.5]], dtype=float)


# Object pose in world
theta_v = 0.0
tx_v, ty_v = 0.0, 0.0

fig, ax = plt.subplots(figsize=(6,6))
ax.set_aspect('equal', adjustable='box')
ax.set_xlim(-5, 5)
ax.set_ylim(-5, 5)
ax.grid(True)

poly, = ax.plot([], [], marker='o')
title = ax.set_title("")

help_text = (
    "PASSIVE (Viewer/Frame moves)\n"
    "[Arrows] move viewer, [W/E] rotate viewer ccw/cw\n"
    "[R] reset, [H] help toggle"
)
help_box = ax.text(0.02, 0.02, help_text, transform=ax.transAxes, va='bottom')
show_help = True


##############################################
# control
##############################################
def on_key(event):
    global theta_v, tx_v, ty_v, show_help
    step_t = 0.2
    step_r = np.radians(5.0)
    if event.key == 'left':
        tx_v -= step_t
    elif event.key == 'right':
        tx_v += step_t
    elif event.key == 'up':
        ty_v += step_t
    elif event.key == 'down':
        ty_v -= step_t
    elif event.key == 'w':
        theta_v += step_r
    elif event.key == 'e':
        theta_v -= step_r
    elif event.key == 'r':
        theta_v = 0.0; tx_v = 0.0; ty_v = 0.0
    elif event.key == 'h':
        show_help = not show_help
        help_box.set_visible(show_help)
    redraw()

fig.canvas.mpl_connect('key_press_event', on_key)
redraw()
plt.show()
