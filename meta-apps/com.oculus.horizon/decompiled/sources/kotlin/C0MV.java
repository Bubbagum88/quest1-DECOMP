package kotlin;

import com.oculus.horizon.push.HorizonFbnsConfigManagerProvider;
import javax.inject.Provider;

/* renamed from: X.0MV, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MV {
    public static final Object A00 = new Provider<Object>() { // from class: X.0ab
        @Override // javax.inject.Provider
        public final Object get() {
            return HorizonFbnsConfigManagerProvider.A00();
        }
    }.get();
}
