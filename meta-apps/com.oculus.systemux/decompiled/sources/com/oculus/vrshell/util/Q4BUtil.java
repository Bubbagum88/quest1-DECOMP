package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.EntitlementOrigin;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: Q4BUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class Q4BUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: Q4BUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final boolean isQ4BItapApp(@NotNull App app) {
            Intrinsics.checkNotNullParameter(app, "app");
            return app.mEntitlementOrigin == EntitlementOrigin.Q4B_REMOTE_CONFIG;
        }

        public final boolean shouldHideQ4BItapApp(@NotNull App app) {
            Intrinsics.checkNotNullParameter(app, "app");
            return isQ4BItapApp(app) && app.status != AppStatus.INSTALLED;
        }
    }
}
