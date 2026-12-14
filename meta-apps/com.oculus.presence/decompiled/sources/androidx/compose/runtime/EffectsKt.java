package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass141;
import X.AnonymousClass144;
import X.C02000zV;
import X.C021918e;
import X.C023118t;
import X.C17C;
import X.C17D;
import X.C17Z;
import X.C18K;
import androidx.compose.runtime.Composer;
import java.util.Arrays;
import kotlin.Unit;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class EffectsKt {
    public static final String DisposableEffectNoParamError = "DisposableEffect must provide one or more 'key' parameters that define the identity of the DisposableEffect and determine when its previous effect should be disposed and a new effect started for the new key.";
    public static final DisposableEffectScope InternalDisposableEffectScope = new DisposableEffectScope();
    public static final String LaunchedEffectNoParamError = "LaunchedEffect must provide one or more 'key' parameters that define the identity of the LaunchedEffect and determine when its previous effect coroutine should be cancelled and a new effect launched for the new key.";

    public static final void DisposableEffect(Object obj, Object obj2, Object obj3, Function1 function1, Composer composer, int i) {
        Intrinsics.A03(function1, 3);
        composer.startReplaceableGroup(-1239538271);
        boolean A1S = C02000zV.A1S(composer, obj, obj2, obj3);
        Object rememberedValue = composer.rememberedValue();
        if (A1S || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new DisposableEffectImpl(function1));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void LaunchedEffect(Object obj, Object obj2, Object obj3, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 3);
        composer.startReplaceableGroup(-54093371);
        CoroutineContext applyCoroutineContext = composer.getApplyCoroutineContext();
        boolean A1S = C02000zV.A1S(composer, obj, obj2, obj3);
        Object rememberedValue = composer.rememberedValue();
        if (A1S || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new LaunchedEffectImpl(applyCoroutineContext, function2));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void SideEffect(Function0 function0, Composer composer, int i) {
        Intrinsics.A03(function0, 0);
        composer.startReplaceableGroup(-1288466761);
        composer.recordSideEffect(function0);
        composer.endReplaceableGroup();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [kotlin.coroutines.CoroutineContext] */
    /* JADX WARN: Type inference failed for: r3v1, types: [kotlin.coroutines.CoroutineContext] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.17Z, X.18K] */
    public static final AnonymousClass144 createCompositionCoroutineScope(CoroutineContext coroutineContext, Composer composer) {
        ?? plus;
        boolean A1Y = AnonymousClass000.A1Y(coroutineContext, composer);
        C17D c17d = C17C.A00;
        if (coroutineContext.get(c17d) != null) {
            plus = new C17Z(null);
            C021918e c021918e = new C021918e(A1Y, AnonymousClass000.A0X("CoroutineContext supplied to rememberCoroutineScope may not include a parent job"));
            while (true) {
                Object A01 = C18K.A01(plus.A0B(), c021918e, plus);
                if (A01 == C023118t.A01 || A01 == C023118t.A03) {
                    break;
                }
                if (A01 != C023118t.A02) {
                    plus.A0E(A01);
                    break;
                }
            }
        } else {
            CoroutineContext applyCoroutineContext = composer.getApplyCoroutineContext();
            plus = applyCoroutineContext.plus(new C17Z((C17C) applyCoroutineContext.get(c17d))).plus(coroutineContext);
        }
        return AnonymousClass141.A00(plus);
    }

    public static final AnonymousClass144 rememberCoroutineScope(Function0 function0, Composer composer, int i, int i2) {
        composer.startReplaceableGroup(773894976);
        if ((i2 & 1) != 0) {
            function0 = new Function0() { // from class: androidx.compose.runtime.EffectsKt$rememberCoroutineScope$1
                @Override // kotlin.jvm.functions.Function0
                public /* bridge */ /* synthetic */ Object invoke() {
                    return EmptyCoroutineContext.INSTANCE;
                }

                @Override // kotlin.jvm.functions.Function0
                public final EmptyCoroutineContext invoke() {
                    return EmptyCoroutineContext.INSTANCE;
                }
            };
        }
        composer.startReplaceableGroup(-492369756);
        Object rememberedValue = composer.rememberedValue();
        if (rememberedValue == Composer.Companion.Empty) {
            rememberedValue = new CompositionScopedCoroutineScopeCanceller(createCompositionCoroutineScope((CoroutineContext) function0.invoke(), composer));
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        AnonymousClass144 anonymousClass144 = ((CompositionScopedCoroutineScopeCanceller) rememberedValue).coroutineScope;
        composer.endReplaceableGroup();
        return anonymousClass144;
    }

    public static final void DisposableEffect(Object obj, Function1 function1, Composer composer, int i) {
        Intrinsics.A03(function1, 1);
        composer.startReplaceableGroup(-1371986847);
        composer.startReplaceableGroup(1157296644);
        boolean changed = composer.changed(obj);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new DisposableEffectImpl(function1));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void LaunchedEffect(Object obj, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 1);
        composer.startReplaceableGroup(1179185413);
        CoroutineContext applyCoroutineContext = composer.getApplyCoroutineContext();
        composer.startReplaceableGroup(1157296644);
        boolean changed = composer.changed(obj);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new LaunchedEffectImpl(applyCoroutineContext, function2));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void DisposableEffect(Object[] objArr, Function1 function1, Composer composer, int i) {
        AnonymousClass000.A1L(objArr, function1);
        composer.startReplaceableGroup(-1307627122);
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
        composer.startReplaceableGroup(-568225417);
        boolean z = false;
        for (Object obj : copyOf) {
            z |= composer.changed(obj);
        }
        Object rememberedValue = composer.rememberedValue();
        if (z || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new DisposableEffectImpl(function1));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void LaunchedEffect(Object[] objArr, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1L(objArr, function2);
        composer.startReplaceableGroup(-139560008);
        CoroutineContext applyCoroutineContext = composer.getApplyCoroutineContext();
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
        composer.startReplaceableGroup(-568225417);
        boolean z = false;
        for (Object obj : copyOf) {
            z |= composer.changed(obj);
        }
        Object rememberedValue = composer.rememberedValue();
        if (z || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new LaunchedEffectImpl(applyCoroutineContext, function2));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void DisposableEffect(Object obj, Object obj2, Function1 function1, Composer composer, int i) {
        Intrinsics.A03(function1, 2);
        composer.startReplaceableGroup(1429097729);
        composer.startReplaceableGroup(511388516);
        boolean changed = composer.changed(obj) | composer.changed(obj2);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new DisposableEffectImpl(function1));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void LaunchedEffect(Object obj, Object obj2, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 2);
        composer.startReplaceableGroup(590241125);
        CoroutineContext applyCoroutineContext = composer.getApplyCoroutineContext();
        composer.startReplaceableGroup(511388516);
        boolean changed = composer.changed(obj) | composer.changed(obj2);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            composer.updateRememberedValue(new LaunchedEffectImpl(applyCoroutineContext, function2));
        }
        composer.endReplaceableGroup();
        composer.endReplaceableGroup();
    }

    public static final void DisposableEffect(Function1 function1, Composer composer, int i) {
        composer.startReplaceableGroup(-904483903);
        throw AnonymousClass000.A0Z(DisposableEffectNoParamError);
    }

    public static final void LaunchedEffect(final Function2 function2, Composer composer, final int i) {
        Intrinsics.A03(function2, 0);
        Composer startRestartGroup = composer.startRestartGroup(-805415771);
        if ((i & 1) != 0 || !startRestartGroup.getSkipping()) {
            throw AnonymousClass000.A0Z(LaunchedEffectNoParamError);
        }
        startRestartGroup.skipToGroupEnd();
        ScopeUpdateScope endRestartGroup = startRestartGroup.endRestartGroup();
        if (endRestartGroup != null) {
            endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.EffectsKt$LaunchedEffect$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                public final void invoke(Composer composer2, int i2) {
                    EffectsKt.LaunchedEffect(Function2.this, composer2, i | 1);
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    invoke((Composer) obj, AnonymousClass001.A07(obj2));
                    return Unit.INSTANCE;
                }
            });
        }
    }
}
