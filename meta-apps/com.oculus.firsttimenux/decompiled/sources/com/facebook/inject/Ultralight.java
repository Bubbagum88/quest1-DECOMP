package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.testenv.TestEnvironment;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Ultralight {
    public static final ThreadLocal<InjectorThreadStack> sTemporaryInjectorStack = new ThreadLocal<InjectorThreadStack>() { // from class: com.facebook.inject.Ultralight.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ InjectorThreadStack initialValue() {
            return new InjectorThreadStack(FbInjector.getApplication());
        }
    };

    public static void pushTemporaryInjector(InjectorLike injectorLike) {
        sTemporaryInjectorStack.get().pushInjector(injectorLike.getScopeAwareInjector());
    }

    public static void popTemporaryInjector() {
        try {
            sTemporaryInjectorStack.get().popInjector();
        } catch (IllegalStateException e) {
            if (!TestEnvironment.isTest()) {
                throw e;
            }
        }
    }
}
