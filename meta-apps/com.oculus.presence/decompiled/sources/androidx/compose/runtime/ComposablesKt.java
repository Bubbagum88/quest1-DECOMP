package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import kotlin.NotImplementedError;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposablesKt {
    public static final void ReusableContent(Object obj, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 1);
        composer.startReplaceableGroup(444418301);
        composer.startReusableGroup(207, obj);
        function2.invoke(composer, Integer.valueOf((i >> 3) & 14));
        composer.endReusableGroup();
        composer.endReplaceableGroup();
    }

    public static final void ReusableContentHost(boolean z, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 1);
        composer.startReusableGroup(207, Boolean.valueOf(z));
        boolean changed = composer.changed(z);
        if (z) {
            function2.invoke(composer, Integer.valueOf((i >> 3) & 14));
        } else {
            composer.deactivateToEndGroup(changed);
        }
        composer.endReusableGroup();
    }

    public static /* synthetic */ void getCurrentCompositionLocalContext$annotations() {
    }

    public static final Object key(Object[] objArr, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 1);
        composer.startReplaceableGroup(-11941951);
        Object invoke = function2.invoke(composer, Integer.valueOf((i >> 3) & 14));
        composer.endReplaceableGroup();
        return invoke;
    }

    public static final Object remember(Object obj, Object obj2, Object obj3, Function0 function0, Composer composer, int i) {
        Intrinsics.A03(function0, 3);
        boolean A1S = C02000zV.A1S(composer, obj, obj2, obj3);
        Object rememberedValue = composer.rememberedValue();
        if (A1S || rememberedValue == Composer.Companion.Empty) {
            rememberedValue = function0.invoke();
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        return rememberedValue;
    }

    public static final Composer getCurrentComposer(Composer composer, int i) {
        throw new NotImplementedError("Implemented as an intrinsic");
    }

    public static final void invalidApplier() {
        throw AnonymousClass000.A0Z("Invalid applier");
    }

    public static final /* synthetic */ void ComposeNode(Function0 function0, Function1 function1, Function3 function3, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        AnonymousClass000.A1O(function3, function2);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final /* synthetic */ void ReusableComposeNode(Function0 function0, Function1 function1, Function3 function3, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        AnonymousClass000.A1O(function3, function2);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final int getCurrentCompositeKeyHash(Composer composer, int i) {
        return composer.getCompoundKeyHash();
    }

    public static final CompositionLocalContext getCurrentCompositionLocalContext(Composer composer, int i) {
        composer.startReplaceableGroup(-43352356);
        CompositionLocalContext compositionLocalContext = new CompositionLocalContext(composer.buildContext().getCompositionLocalScope$runtime_release());
        composer.endReplaceableGroup();
        return compositionLocalContext;
    }

    public static final RecomposeScope getCurrentRecomposeScope(Composer composer, int i) {
        RecomposeScope recomposeScope = composer.getRecomposeScope();
        if (recomposeScope == null) {
            throw AnonymousClass000.A0Z("no recompose scope found");
        }
        composer.recordUsed(recomposeScope);
        return recomposeScope;
    }

    public static final CompositionContext rememberCompositionContext(Composer composer, int i) {
        composer.startReplaceableGroup(-1165786124);
        CompositionContext buildContext = composer.buildContext();
        composer.endReplaceableGroup();
        return buildContext;
    }

    public static final /* synthetic */ void ComposeNode(Function0 function0, Function1 function1, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        composer.startReplaceableGroup(1886828752);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final /* synthetic */ void ReusableComposeNode(Function0 function0, Function1 function1, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        composer.startReplaceableGroup(1405779621);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Object remember(Object obj, Function0 function0, Composer composer, int i) {
        Intrinsics.A03(function0, 1);
        composer.startReplaceableGroup(1157296644);
        boolean changed = composer.changed(obj);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            rememberedValue = function0.invoke();
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        return rememberedValue;
    }

    public static final /* synthetic */ void ComposeNode(Function0 function0, Function1 function1, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        Intrinsics.A03(function2, 2);
        composer.startReplaceableGroup(-548224868);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final /* synthetic */ void ReusableComposeNode(Function0 function0, Function1 function1, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1L(function0, function1);
        Intrinsics.A03(function2, 2);
        composer.startReplaceableGroup(-692256719);
        composer.getApplier();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Object remember(Object[] objArr, Function0 function0, Composer composer, int i) {
        AnonymousClass000.A1L(objArr, function0);
        composer.startReplaceableGroup(-568225417);
        boolean z = false;
        for (Object obj : objArr) {
            z |= composer.changed(obj);
        }
        Object rememberedValue = composer.rememberedValue();
        if (z || rememberedValue == Composer.Companion.Empty) {
            rememberedValue = function0.invoke();
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        return rememberedValue;
    }

    public static final Object remember(Object obj, Object obj2, Function0 function0, Composer composer, int i) {
        Intrinsics.A03(function0, 2);
        composer.startReplaceableGroup(511388516);
        boolean changed = composer.changed(obj) | composer.changed(obj2);
        Object rememberedValue = composer.rememberedValue();
        if (changed || rememberedValue == Composer.Companion.Empty) {
            rememberedValue = function0.invoke();
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        return rememberedValue;
    }

    public static final Object remember(Function0 function0, Composer composer, int i) {
        Intrinsics.A03(function0, 0);
        composer.startReplaceableGroup(-492369756);
        Object rememberedValue = composer.rememberedValue();
        if (rememberedValue == Composer.Companion.Empty) {
            rememberedValue = function0.invoke();
            composer.updateRememberedValue(rememberedValue);
        }
        composer.endReplaceableGroup();
        return rememberedValue;
    }
}
