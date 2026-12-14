package kotlin;

import com.google.gson.ExclusionStrategy;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class hJ implements j7, Cloneable {
    public static final hJ A02 = new hJ();
    public List<ExclusionStrategy> A01 = Collections.emptyList();
    public List<ExclusionStrategy> A00 = Collections.emptyList();

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Class<? super T> cls = c0240hs.rawType;
        if (!Enum.class.isAssignableFrom(cls) && (cls.isAnonymousClass() || cls.isLocalClass())) {
            return new C0247iT(hMVar, this, c0240hs);
        }
        Iterator<ExclusionStrategy> it = this.A01.iterator();
        if (!it.hasNext()) {
            it = this.A00.iterator();
            if (!it.hasNext()) {
                return null;
            }
        }
        it.next();
        throw AnonymousClass00.A0B("shouldSkipClass");
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw C0122Wf.A07(e);
        }
    }
}
