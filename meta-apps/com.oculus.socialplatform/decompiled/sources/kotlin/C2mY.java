package kotlin;

import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2mY, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2mY<T> extends AbstractC11132nV {
    public abstract void bind(C2pV statement, T entity);

    public C2mY(AbstractC10882mR database) {
        super(database);
    }

    public static Long A00(C2mY c2mY, C2pV c2pV, Object obj) {
        c2mY.bind(c2pV, obj);
        return Long.valueOf(((C11492pM) c2pV).A00.executeInsert());
    }

    public final void insert(Iterable<? extends T> entities) {
        C2pV acquire = acquire();
        try {
            Iterator<? extends T> it = entities.iterator();
            while (it.hasNext()) {
                bind(acquire, it.next());
                ((C11492pM) acquire).A00.executeInsert();
            }
        } finally {
            release(acquire);
        }
    }

    public final long insertAndReturnId(T entity) {
        C2pV acquire = acquire();
        try {
            bind(acquire, entity);
            return ((C11492pM) acquire).A00.executeInsert();
        } finally {
            release(acquire);
        }
    }

    public final long[] insertAndReturnIdsArray(Collection<? extends T> entities) {
        C2pV acquire = acquire();
        try {
            long[] jArr = new long[entities.size()];
            int i = 0;
            Iterator<? extends T> it = entities.iterator();
            while (it.hasNext()) {
                bind(acquire, it.next());
                jArr[i] = ((C11492pM) acquire).A00.executeInsert();
                i++;
            }
            return jArr;
        } finally {
            release(acquire);
        }
    }

    public final Long[] insertAndReturnIdsArrayBox(Collection<? extends T> entities) {
        C2pV acquire = acquire();
        try {
            Long[] lArr = new Long[entities.size()];
            int i = 0;
            Iterator<? extends T> it = entities.iterator();
            while (it.hasNext()) {
                lArr[i] = A00(this, acquire, it.next());
                i++;
            }
            return lArr;
        } finally {
            release(acquire);
        }
    }

    public final List<Long> insertAndReturnIdsList(Collection<? extends T> entities) {
        C2pV acquire = acquire();
        try {
            ArrayList A0n = AnonymousClass001.A0n(entities.size());
            int i = 0;
            Iterator<? extends T> it = entities.iterator();
            while (it.hasNext()) {
                A0n.add(i, A00(this, acquire, it.next()));
                i++;
            }
            return A0n;
        } finally {
            release(acquire);
        }
    }

    public final void insert(T[] entities) {
        C2pV acquire = acquire();
        try {
            for (T t : entities) {
                bind(acquire, t);
                ((C11492pM) acquire).A00.executeInsert();
            }
        } finally {
            release(acquire);
        }
    }

    public final long[] insertAndReturnIdsArray(T[] entities) {
        C2pV acquire = acquire();
        try {
            long[] jArr = new long[entities.length];
            int i = 0;
            for (T t : entities) {
                bind(acquire, t);
                jArr[i] = ((C11492pM) acquire).A00.executeInsert();
                i++;
            }
            return jArr;
        } finally {
            release(acquire);
        }
    }

    public final Long[] insertAndReturnIdsArrayBox(T[] entities) {
        C2pV acquire = acquire();
        try {
            Long[] lArr = new Long[entities.length];
            int i = 0;
            for (T t : entities) {
                lArr[i] = A00(this, acquire, t);
                i++;
            }
            return lArr;
        } finally {
            release(acquire);
        }
    }

    public final List<Long> insertAndReturnIdsList(T[] entities) {
        C2pV acquire = acquire();
        try {
            ArrayList A0n = AnonymousClass001.A0n(entities.length);
            int i = 0;
            for (T t : entities) {
                A0n.add(i, A00(this, acquire, t));
                i++;
            }
            return A0n;
        } finally {
            release(acquire);
        }
    }

    public final void insert(T entity) {
        C2pV acquire = acquire();
        try {
            bind(acquire, entity);
            ((C11492pM) acquire).A00.executeInsert();
        } finally {
            release(acquire);
        }
    }
}
