package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.io.IOException;
import java.io.ObjectOutputStream;

@GwtIncompatible
/* renamed from: X.0Mv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02450Mv {
    public static <E> void A00(C0vI<E> c0vI, ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(c0vI.entrySet().size());
        for (AbstractC04890oH abstractC04890oH : c0vI.entrySet()) {
            objectOutputStream.writeObject(abstractC04890oH.A01());
            objectOutputStream.writeInt(abstractC04890oH.A00());
        }
    }
}
