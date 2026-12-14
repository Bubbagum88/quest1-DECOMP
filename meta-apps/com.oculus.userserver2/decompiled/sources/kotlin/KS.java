package kotlin;

import androidx.annotation.NonNull;
import androidx.lifecycle.SavedStateHandleController;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class KS extends EN {

    @NonNull
    public final KT A00;

    @NonNull
    public final E0 A01;

    @NonNull
    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass00.A0Y(this, "LoaderManager{", sb);
        sb.append(" in ");
        Class<?> cls = this.A01.getClass();
        sb.append(cls.getSimpleName());
        AnonymousClass00.A0Y(cls, "{", sb);
        return AnonymousClass00.A0G("}}", sb);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public KS(@NonNull E0 e0, @NonNull EI ei) {
        this.A01 = e0;
        EF ef = KT.A01;
        String canonicalName = KT.class.getCanonicalName();
        if (canonicalName == null) {
            throw AnonymousClass00.A08("Local and anonymous classes can not be ViewModels");
        }
        String A0G = AnonymousClass00.A0G(canonicalName, AnonymousClass00.A0M("androidx.lifecycle.ViewModelProvider.DefaultKey:"));
        HashMap<String, EE> hashMap = ei.A00;
        EE ee = hashMap.get(A0G);
        if (!KT.class.isInstance(ee)) {
            ee = ef instanceof KX ? ((KX) ef).A00(KT.class, A0G) : ef.A0q(KT.class);
            EE put = hashMap.put(A0G, ee);
            if (put != null) {
                put.A01();
            }
        } else if (ef instanceof EG) {
            C00339c c00339c = (C00339c) ((EG) ef);
            SavedStateHandleController.A00(c00339c.A00, ee, c00339c.A01);
        }
        this.A00 = (KT) ee;
    }
}
