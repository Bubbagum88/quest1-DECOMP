package androidx.compose.runtime.internal;

import X.AnonymousClass001;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.RecomposeScope;
import androidx.compose.runtime.RecomposeScopeImpl;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposableLambdaKt {
    public static final int BITS_PER_SLOT = 3;
    public static final int SLOTS_PER_INT = 10;

    public static final ComposableLambda composableLambda(Composer composer, int i, boolean z, Object obj) {
        ComposableLambdaImpl composableLambdaImpl;
        Intrinsics.A03(composer, 0);
        Intrinsics.A03(obj, 3);
        composer.startReplaceableGroup(i);
        Object rememberedValue = composer.rememberedValue();
        if (rememberedValue == Composer.Companion.Empty) {
            composableLambdaImpl = new ComposableLambdaImpl(i, z);
            composer.updateRememberedValue(composableLambdaImpl);
        } else {
            if (rememberedValue == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.internal.ComposableLambdaImpl");
            }
            composableLambdaImpl = (ComposableLambdaImpl) rememberedValue;
        }
        composableLambdaImpl.update(obj);
        composer.endReplaceableGroup();
        return composableLambdaImpl;
    }

    public static final ComposableLambda composableLambdaInstance(int i, boolean z, Object obj) {
        Intrinsics.A03(obj, 2);
        return C02000zV.A0R(obj, i, z);
    }

    public static final int differentBits(int i) {
        return 2 << (((i % 10) * 3) + 1);
    }

    public static final boolean replacableWith(RecomposeScope recomposeScope, RecomposeScope recomposeScope2) {
        Intrinsics.A03(recomposeScope2, 1);
        if (recomposeScope == null) {
            return true;
        }
        if (!(recomposeScope instanceof RecomposeScopeImpl) || !(recomposeScope2 instanceof RecomposeScopeImpl)) {
            return false;
        }
        RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) recomposeScope;
        return !recomposeScopeImpl.getValid() || recomposeScope.equals(recomposeScope2) || Intrinsics.areEqual(recomposeScopeImpl.anchor, ((RecomposeScopeImpl) recomposeScope2).anchor);
    }

    public static final int sameBits(int i) {
        return 1 << (((i % 10) * 3) + 1);
    }

    public static final int bitsForSlot(int i, int i2) {
        return i << (((i2 % 10) * 3) + 1);
    }
}
