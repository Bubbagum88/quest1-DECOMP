package X;

import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.02b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003002b {
    public static void A01(C03R c03r, ObjectInputStream objectInputStream, int i) {
        for (int i2 = 0; i2 < i; i2++) {
            Collection A2B = c03r.A2B(objectInputStream.readObject());
            int readInt = objectInputStream.readInt();
            for (int i3 = 0; i3 < readInt; i3++) {
                A2B.add(objectInputStream.readObject());
            }
        }
    }

    public static C02i A00(Class cls, String str) {
        try {
            return new C02i(cls.getDeclaredField(str));
        } catch (NoSuchFieldException e) {
            throw new AssertionError(e);
        }
    }

    public static void A02(C03R c03r, ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeInt(c03r.A1K().size());
        Iterator A0V = AnonymousClass000.A0V(c03r.A1K());
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            objectOutputStream.writeObject(A0W.getKey());
            objectOutputStream.writeInt(((Collection) A0W.getValue()).size());
            Iterator it = ((Collection) A0W.getValue()).iterator();
            while (it.hasNext()) {
                objectOutputStream.writeObject(it.next());
            }
        }
    }

    public static void A03(C03L c03l, ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeInt(c03l.entrySet().size());
        for (C0By c0By : c03l.entrySet()) {
            objectOutputStream.writeObject(c0By.A01());
            objectOutputStream.writeInt(c0By.A00());
        }
    }
}
