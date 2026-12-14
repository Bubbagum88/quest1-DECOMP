package kotlin;

import java.lang.reflect.Type;
import java.util.Collection;

/* loaded from: classes2.dex */
public final class hW<E> extends iw<Collection<E>> {
    public final iw<E> A00;
    public final eZ<? extends Collection<E>> A01;

    /* JADX WARN: Incorrect types in method signature: (LX/hM;Ljava/lang/reflect/Type;LX/iw<TE;>;LX/eZ<+Ljava/util/Collection<TE;>;>;)V */
    public hW(hM hMVar, iw iwVar, eZ eZVar, Type type) {
        this.A00 = new hd(hMVar, iwVar, type);
        this.A01 = eZVar;
    }
}
