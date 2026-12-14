package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C0EN;
import kotlin.C0EO;
import kotlin.C0EP;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements C0vC {
    public final C0EN A00;
    public final Object A01;

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY c0ey, @NonNull C0EU c0eu) {
        C0EN c0en = this.A00;
        Object obj = this.A01;
        Map<C0EU, List<C0EO>> map = c0en.A01;
        C0EN.A00(c0eu, c0ey, obj, AnonymousClass001.A0u(c0eu, map));
        C0EN.A00(c0eu, c0ey, obj, AnonymousClass001.A0u(C0EU.ON_ANY, map));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C0EP c0ep = C0EP.A02;
        Class<?> cls = obj.getClass();
        C0EN c0en = c0ep.A00.get(cls);
        this.A00 = c0en == null ? C0EP.A00(c0ep, cls, null) : c0en;
    }
}
