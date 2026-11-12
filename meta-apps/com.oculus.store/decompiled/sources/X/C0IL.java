package X;

import android.content.Context;

/* renamed from: X.0IL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IL {
    public final synchronized C0IJ A00(Context context) {
        C0IJ c0ij;
        C12060fs.A0P(context, 0);
        if (C0IJ.A07 == null) {
            C0IJ.A07 = new C0IJ(context);
            try {
                C0IJ c0ij2 = C0IJ.A07;
                if (c0ij2 == null) {
                    C12060fs.A0a("instance");
                    throw C008403u.createAndThrow();
                }
                if (c0ij2.A00 == null) {
                    C52102fF c52102fF = new C52102fF(c0ij2, 0);
                    c0ij2.A00 = c52102fF;
                    c0ij2.A01.registerDefaultNetworkCallback(c52102fF);
                }
            } catch (Exception e) {
                C0I6.A00("NetworkPropertiesMonitor", "Failed to register network callback", e);
            }
        }
        c0ij = C0IJ.A07;
        if (c0ij == null) {
            C12060fs.A0a("instance");
            throw C008403u.createAndThrow();
        }
        return c0ij;
    }
}
