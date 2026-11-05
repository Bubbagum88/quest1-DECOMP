package com.oculus.panelapp.library.utils;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryView;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.databinding.LibraryViewBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: LibrarySearchUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class LibrarySearchUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: LibrarySearchUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void openSearchPage(boolean z, @NotNull LibraryPanelApp panelApp, @NotNull LibraryViewModel viewModel, @NotNull Context context, @NotNull LibraryViewBinding binding, @Nullable LibraryFunnelLogHelper libraryFunnelLogHelper) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(binding, "binding");
            boolean z2 = z && !panelApp.isInOverlayMode() && viewModel.isInternetConnected() && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.LIBRARY_SEARCH_IMPROVEMENTS_EXPLORE) && !isInLAM(panelApp);
            if (z2) {
                context.sendBroadcast(getSearchIntent());
            } else {
                openLocalLibrarySearch(viewModel, binding);
            }
            panelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_SEARCH_ENTRANCE);
            if (libraryFunnelLogHelper != null) {
                libraryFunnelLogHelper.logSearchClick(z2);
            }
        }

        protected final void openLocalLibrarySearch(@NotNull LibraryViewModel viewModel, @NotNull LibraryViewBinding binding) {
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(binding, "binding");
            viewModel.setSearching(true);
            binding.searchBar.setText("");
            binding.searchBar.requestFocus();
        }

        protected final boolean isInLAM(@NotNull LibraryPanelApp panelApp) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            return panelApp.getSystemUXConfig().isLAMHeaderVisible;
        }

        @NotNull
        public final Intent getSearchIntent() {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setData(SecureUriParser.parseEncodedRFC2396(SystemUXRoute.HOME.path()));
            intent.putExtra("uri", LibraryView.SEARCH_LIBRARY_PATH);
            intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
            return intent;
        }
    }
}
