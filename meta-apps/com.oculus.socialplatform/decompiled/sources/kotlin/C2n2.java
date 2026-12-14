package kotlin;

import androidx.annotation.RestrictTo;
import java.util.Iterator;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2n2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2n2<T> extends AbstractC11132nV {
    public abstract void bind(C2pV statement, T entity);

    @Override // kotlin.AbstractC11132nV
    public abstract String createQuery();

    public C2n2(AbstractC10882mR database) {
        super(database);
    }

    public final int handle(T entity) {
        C2pV acquire = acquire();
        try {
            bind(acquire, entity);
            return ((C11492pM) acquire).A00.executeUpdateDelete();
        } finally {
            release(acquire);
        }
    }

    public final int handleMultiple(Iterable<? extends T> entities) {
        C2pV acquire = acquire();
        int i = 0;
        try {
            Iterator<? extends T> it = entities.iterator();
            while (it.hasNext()) {
                bind(acquire, it.next());
                i += C11492pM.A00(acquire);
            }
            return i;
        } finally {
            release(acquire);
        }
    }

    public final int handleMultiple(T[] entities) {
        C2pV acquire = acquire();
        try {
            int i = 0;
            for (T t : entities) {
                bind(acquire, t);
                i += C11492pM.A00(acquire);
            }
            return i;
        } finally {
            release(acquire);
        }
    }
}
