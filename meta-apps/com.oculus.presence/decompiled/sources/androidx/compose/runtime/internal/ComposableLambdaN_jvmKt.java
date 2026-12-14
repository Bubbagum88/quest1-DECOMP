package androidx.compose.runtime.internal;

import X.AnonymousClass001;
import androidx.compose.runtime.Composer;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposableLambdaN_jvmKt {
    public static final int SLOTS_PER_INT = 10;

    public static final ComposableLambdaN composableLambdaN(Composer composer, int i, boolean z, int i2, Object obj) {
        ComposableLambdaNImpl composableLambdaNImpl;
        Intrinsics.A03(composer, 0);
        Intrinsics.A03(obj, 4);
        composer.startReplaceableGroup(i);
        Object rememberedValue = composer.rememberedValue();
        if (rememberedValue == Composer.Companion.Empty) {
            composableLambdaNImpl = new ComposableLambdaNImpl(i, z, i2);
            composer.updateRememberedValue(composableLambdaNImpl);
        } else {
            if (rememberedValue == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.internal.ComposableLambdaNImpl");
            }
            composableLambdaNImpl = (ComposableLambdaNImpl) rememberedValue;
        }
        composableLambdaNImpl.update(obj);
        composer.endReplaceableGroup();
        return composableLambdaNImpl;
    }

    public static final ComposableLambdaN composableLambdaNInstance(int i, boolean z, int i2, Object obj) {
        Intrinsics.A03(obj, 3);
        ComposableLambdaNImpl composableLambdaNImpl = new ComposableLambdaNImpl(i, z, i2);
        composableLambdaNImpl.update(obj);
        return composableLambdaNImpl;
    }
}
