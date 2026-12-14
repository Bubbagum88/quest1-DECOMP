package androidx.compose.runtime;

import X.AnonymousClass001;
import X.C02000zV;
import kotlin.Unit;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposableSingletons$CompositionKt {
    public static final ComposableSingletons$CompositionKt INSTANCE = new ComposableSingletons$CompositionKt();

    /* renamed from: lambda-1, reason: not valid java name */
    public static Function2 f0lambda1;

    /* renamed from: lambda-2, reason: not valid java name */
    public static Function2 f1lambda2;

    /* renamed from: getLambda-1$runtime_release, reason: not valid java name */
    public final Function2 m3getLambda1$runtime_release() {
        return f0lambda1;
    }

    /* renamed from: getLambda-2$runtime_release, reason: not valid java name */
    public final Function2 m4getLambda2$runtime_release() {
        return f1lambda2;
    }

    static {
        ComposableSingletons$CompositionKt$lambda1$1 composableSingletons$CompositionKt$lambda1$1 = new Function2() { // from class: androidx.compose.runtime.ComposableSingletons$CompositionKt$lambda-1$1
            public final void invoke(Composer composer, int i) {
                if ((i & 11) == 2 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                }
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                invoke((Composer) obj, AnonymousClass001.A07(obj2));
                return Unit.INSTANCE;
            }
        };
        Intrinsics.A03(composableSingletons$CompositionKt$lambda1$1, 2);
        f0lambda1 = C02000zV.A0R(composableSingletons$CompositionKt$lambda1$1, 954879418, false);
        ComposableSingletons$CompositionKt$lambda2$1 composableSingletons$CompositionKt$lambda2$1 = new Function2() { // from class: androidx.compose.runtime.ComposableSingletons$CompositionKt$lambda-2$1
            public final void invoke(Composer composer, int i) {
                if ((i & 11) == 2 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                }
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                invoke((Composer) obj, AnonymousClass001.A07(obj2));
                return Unit.INSTANCE;
            }
        };
        Intrinsics.A03(composableSingletons$CompositionKt$lambda2$1, 2);
        f1lambda2 = C02000zV.A0R(composableSingletons$CompositionKt$lambda2$1, 1918065384, false);
    }
}
