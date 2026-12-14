package X;

import java.io.ObjectOutputStream;

/* renamed from: X.0YJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YJ {
    public static void A00(C0YT c0yt, ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeInt(c0yt.entrySet().size());
        for (C0Hv c0Hv : c0yt.entrySet()) {
            objectOutputStream.writeObject(c0Hv.A01());
            objectOutputStream.writeInt(c0Hv.A00());
        }
    }
}
