package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.io.IOException;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

@GwtIncompatible
/* renamed from: X.0j1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04240j1 {
    public static <T> C04250j2<T> A00(Class<T> cls, String str) {
        try {
            return new C04250j2<>(cls.getDeclaredField(str));
        } catch (NoSuchFieldException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    public static <K, V> void A01(InterfaceC04360jF<K, V> interfaceC04360jF, ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(interfaceC04360jF.A1H().size());
        Iterator itA0g = AnonymousClass000.A0g(interfaceC04360jF.A1H());
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            objectOutputStream.writeObject(entryA0h.getKey());
            objectOutputStream.writeInt(((Collection) entryA0h.getValue()).size());
            Iterator it = ((Collection) entryA0h.getValue()).iterator();
            while (it.hasNext()) {
                objectOutputStream.writeObject(it.next());
            }
        }
    }

    public static <E> void A02(InterfaceC04330jC<E> interfaceC04330jC, ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(interfaceC04330jC.entrySet().size());
        for (C0RC c0rc : interfaceC04330jC.entrySet()) {
            objectOutputStream.writeObject(c0rc.A01());
            objectOutputStream.writeInt(c0rc.A00());
        }
    }
}
