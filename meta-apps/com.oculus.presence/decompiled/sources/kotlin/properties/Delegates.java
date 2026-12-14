package kotlin.properties;

import X.AnonymousClass003;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public final class Delegates {
    public static final Delegates INSTANCE = new Delegates();

    public final ReadWriteProperty observable(final Object obj, final Function3 function3) {
        Intrinsics.A03(function3, 1);
        return new ObservableProperty(obj) { // from class: kotlin.properties.Delegates$observable$1
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(KProperty kProperty, Object obj2, Object obj3) {
                Intrinsics.A03(kProperty, 0);
                function3.invoke(kProperty, obj2, obj3);
            }
        };
    }

    public final ReadWriteProperty vetoable(final Object obj, final Function3 function3) {
        Intrinsics.A03(function3, 1);
        return new ObservableProperty(obj) { // from class: kotlin.properties.Delegates$vetoable$1
            @Override // kotlin.properties.ObservableProperty
            public boolean beforeChange(KProperty kProperty, Object obj2, Object obj3) {
                Intrinsics.A03(kProperty, 0);
                return AnonymousClass003.A0z(function3.invoke(kProperty, obj2, obj3));
            }
        };
    }

    public final ReadWriteProperty notNull() {
        return new NotNullVar();
    }
}
