package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

@GwtIncompatible
/* renamed from: X.0cX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03630cX {
    /* JADX WARN: Multi-variable type inference failed */
    public static <K, V> void A01(InterfaceC03740cy<K, V> interfaceC03740cy, ObjectInputStream objectInputStream, int i) throws IOException, ClassNotFoundException {
        for (int i2 = 0; i2 < i; i2++) {
            Collection collectionA2W = interfaceC03740cy.A2W(objectInputStream.readObject());
            int i3 = objectInputStream.readInt();
            for (int i4 = 0; i4 < i3; i4++) {
                collectionA2W.add(objectInputStream.readObject());
            }
        }
    }

    public static <T> C03640cY<T> A00(Class<T> cls, String str) {
        try {
            return new C03640cY<>(cls.getDeclaredField(str));
        } catch (NoSuchFieldException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public static <K, V> void A02(InterfaceC03740cy<K, V> interfaceC03740cy, ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(interfaceC03740cy.A1F().size());
        Iterator itA0n = AnonymousClass000.A0n(interfaceC03740cy.A1F());
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            objectOutputStream.writeObject(entryA0p.getKey());
            objectOutputStream.writeInt(((Collection) entryA0p.getValue()).size());
            Iterator it = ((Collection) entryA0p.getValue()).iterator();
            while (it.hasNext()) {
                objectOutputStream.writeObject(it.next());
            }
        }
    }

    public static <E> void A03(InterfaceC03730cu<E> interfaceC03730cu, ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(interfaceC03730cu.entrySet().size());
        for (AbstractC02010Lf abstractC02010Lf : interfaceC03730cu.entrySet()) {
            objectOutputStream.writeObject(abstractC02010Lf.A01());
            objectOutputStream.writeInt(abstractC02010Lf.A00());
        }
    }
}
