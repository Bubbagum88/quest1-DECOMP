package androidx.compose.runtime;

import X.AnonymousClass001;
import X.C02000zV;
import kotlin.Unit;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposableSingletons$RecomposerKt {
    public static final ComposableSingletons$RecomposerKt INSTANCE = new ComposableSingletons$RecomposerKt();

    /* renamed from: lambda-1, reason: not valid java name */
    public static Function2 f2lambda1;

    /* renamed from: getLambda-1$runtime_release, reason: not valid java name */
    public final Function2 m5getLambda1$runtime_release() {
        return f2lambda1;
    }

    static {
        ComposableSingletons$RecomposerKt$lambda1$1 composableSingletons$RecomposerKt$lambda1$1 = new Function2() { // from class: androidx.compose.runtime.ComposableSingletons$RecomposerKt$lambda-1$1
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
        Intrinsics.A03(composableSingletons$RecomposerKt$lambda1$1, 2);
        f2lambda1 = C02000zV.A0R(composableSingletons$RecomposerKt$lambda1$1, -1091980426, false);
    }
}
