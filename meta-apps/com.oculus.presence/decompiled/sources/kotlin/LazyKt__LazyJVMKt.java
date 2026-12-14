package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class LazyKt__LazyJVMKt {

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[LazyThreadSafetyMode.values().length];
            try {
                AnonymousClass001.A1L(LazyThreadSafetyMode.SYNCHRONIZED, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(LazyThreadSafetyMode.PUBLICATION, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(LazyThreadSafetyMode.NONE, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final Lazy lazy(LazyThreadSafetyMode lazyThreadSafetyMode, Function0 function0) {
        AnonymousClass000.A1L(lazyThreadSafetyMode, function0);
        switch (lazyThreadSafetyMode.ordinal()) {
            case 0:
                return new SynchronizedLazyImpl(function0, null);
            case 1:
                return new SafePublicationLazyImpl(function0);
            case 2:
                return new UnsafeLazyImpl(function0);
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    public static final Lazy lazy(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new SynchronizedLazyImpl(function0, null);
    }

    public static final Lazy lazy(Object obj, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return new SynchronizedLazyImpl(function0, obj);
    }
}
