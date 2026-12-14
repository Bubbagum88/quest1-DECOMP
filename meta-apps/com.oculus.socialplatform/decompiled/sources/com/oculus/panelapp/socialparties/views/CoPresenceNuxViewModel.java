package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse;
import com.oculus.library.model.App;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.function.Consumer;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u0015\u001a\u00020\u0016J\u0006\u0010\u0017\u001a\u00020\u0016J\u0010\u0010\u0018\u001a\u00020\u00162\u0006\u0010\u0019\u001a\u00020\nH\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u000b\u001a\u00020\f8G¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/socialparties/views/CoPresenceNuxViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "logger", "Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;", "panelApp", "Lcom/oculus/panelapp/socialparties/SocialPartiesTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;Lcom/oculus/panelapp/socialparties/SocialPartiesTabletPanelApp;)V", "TAG", "", "ctaButtonVisibility", "", "getCtaButtonVisibility", "()I", "observer", "Lcom/oculus/panelapp/socialparties/views/CoPresenceDemoUpsellVideoDataObserver;", "getObserver", "()Lcom/oculus/panelapp/socialparties/views/CoPresenceDemoUpsellVideoDataObserver;", "setObserver", "(Lcom/oculus/panelapp/socialparties/views/CoPresenceDemoUpsellVideoDataObserver;)V", "destroy", "", "fetchUpsellVideo", "notifyObserver", "videoUrl", "arvr.apps.SystemUX.PanelApps.SocialParties.socialparties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CoPresenceNuxViewModel extends C3xn {

    @NotNull
    public final String TAG;

    @NotNull
    public final Context context;

    @NotNull
    public final CopresenceNuxContextualLogger logger;

    @Nullable
    public CoPresenceDemoUpsellVideoDataObserver observer;

    @NotNull
    public final SocialPartiesTabletPanelApp panelApp;

    public final void destroy() {
        this.observer = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void notifyObserver(String videoUrl) {
        CoPresenceDemoUpsellVideoDataObserver coPresenceDemoUpsellVideoDataObserver = this.observer;
        if (coPresenceDemoUpsellVideoDataObserver != null) {
            coPresenceDemoUpsellVideoDataObserver.onCoPresenceDemoUpsellVideoDataUpdated(videoUrl);
        }
    }

    public final void fetchUpsellVideo() {
        this.panelApp.getCoPresenceDemoUpsellVideoFetcher().fetch(new Consumer() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxViewModel$fetchUpsellVideo$1
            @Override // java.util.function.Consumer
            public final void accept(@Nullable final CoPresenceDemoUpsellVideoQueryResponse coPresenceDemoUpsellVideoQueryResponse) {
                UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                final CoPresenceNuxViewModel coPresenceNuxViewModel = CoPresenceNuxViewModel.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxViewModel$fetchUpsellVideo$1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        CoPresenceDemoUpsellVideoQueryResponse.Node node;
                        CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem asInlineMediaItem;
                        CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo ugcVideo;
                        String playableUrl;
                        CoPresenceDemoUpsellVideoQueryResponse coPresenceDemoUpsellVideoQueryResponse2 = coPresenceDemoUpsellVideoQueryResponse;
                        if (coPresenceDemoUpsellVideoQueryResponse2 == null || (node = coPresenceDemoUpsellVideoQueryResponse2.getNode()) == null || (asInlineMediaItem = node.asInlineMediaItem()) == null || (ugcVideo = asInlineMediaItem.getUgcVideo()) == null || (playableUrl = ugcVideo.getPlayableUrl()) == null) {
                            return;
                        }
                        CoPresenceNuxViewModel.this.notifyObserver(playableUrl);
                    }
                });
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxViewModel$fetchUpsellVideo$2
            @Override // java.util.function.Consumer
            public final void accept(@NotNull Throwable th) {
                C2PO.A0K(th, 0);
                CoPresenceNuxViewModel.this.logger.logErrorEvent(th.toString(), th.getMessage());
            }
        });
    }

    @Bindable
    public final int getCtaButtonVisibility() {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.context, PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        return (application_BLOCKING == null || application_BLOCKING.versionCode <= 1) ? 8 : 0;
    }

    @Nullable
    public final CoPresenceDemoUpsellVideoDataObserver getObserver() {
        return this.observer;
    }

    public final void setObserver(@Nullable CoPresenceDemoUpsellVideoDataObserver coPresenceDemoUpsellVideoDataObserver) {
        this.observer = coPresenceDemoUpsellVideoDataObserver;
    }

    public CoPresenceNuxViewModel(@NotNull Context context, @NotNull CopresenceNuxContextualLogger copresenceNuxContextualLogger, @NotNull SocialPartiesTabletPanelApp socialPartiesTabletPanelApp) {
        C2PO.A0O(context, copresenceNuxContextualLogger);
        C2PO.A0K(socialPartiesTabletPanelApp, 3);
        this.context = context;
        this.logger = copresenceNuxContextualLogger;
        this.panelApp = socialPartiesTabletPanelApp;
        this.TAG = C2PO.A07(CoPresenceNuxViewModel.class);
    }
}
