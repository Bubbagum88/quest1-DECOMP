package X;

import java.io.ObjectOutputStream;

/* renamed from: X.0rL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01120rL {
    public static void A00(C0sE c0sE, ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeInt(c0sE.entrySet().size());
        for (C0df c0df : c0sE.entrySet()) {
            objectOutputStream.writeObject(c0df.A01());
            objectOutputStream.writeInt(c0df.A00());
        }
    }
}
