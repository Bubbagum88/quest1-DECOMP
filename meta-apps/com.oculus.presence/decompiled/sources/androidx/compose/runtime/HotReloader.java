package androidx.compose.runtime;

import androidx.compose.runtime.Recomposer;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class HotReloader {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final void simulateHotReload$runtime_release(Object obj) {
            Intrinsics.A03(obj, 0);
            Recomposer.Companion companion = Recomposer.Companion;
            companion.loadStateAndComposeForHotReload$runtime_release(companion.saveStateAndDisposeForHotReload$runtime_release());
        }

        private final void loadStateAndCompose(Object obj) {
            Recomposer.Companion.loadStateAndComposeForHotReload$runtime_release(obj);
        }

        private final Object saveStateAndDispose(Object obj) {
            return Recomposer.Companion.saveStateAndDisposeForHotReload$runtime_release();
        }

        public final void invalidateGroupsWithKey$runtime_release(int i) {
            Recomposer.Companion.invalidateGroupsWithKey$runtime_release(i);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
