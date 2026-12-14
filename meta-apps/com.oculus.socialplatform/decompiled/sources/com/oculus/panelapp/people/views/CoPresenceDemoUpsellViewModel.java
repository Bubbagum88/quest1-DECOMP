package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse;
import com.oculus.panelapp.people.fetchers.CoPresenceDemoUpsellVideoDataObserver;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.function.Consumer;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CoPresenceDemoUpsellViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(CoPresenceDemoUpsellViewModel.class);

    @Nullable
    public CoPresenceDemoUpsellVideoDataObserver mCoPresenceDemoUpsellVideoDataObserver;
    public final Context mContext;
    public CoPresenceDemoUpsellVideoFetcher mFetcher;
    public CopresenceNuxContextualLogger mLogger;

    @Nullable
    public String mVideoUrl;

    public void destroy() {
        this.mCoPresenceDemoUpsellVideoDataObserver = null;
    }

    private void notifyObserver() {
        CoPresenceDemoUpsellVideoDataObserver coPresenceDemoUpsellVideoDataObserver = this.mCoPresenceDemoUpsellVideoDataObserver;
        if (coPresenceDemoUpsellVideoDataObserver != null) {
            coPresenceDemoUpsellVideoDataObserver.onCoPresenceDemoUpsellVideoDataUpdated();
        }
    }

    public void fetchUpsellVideo() {
        this.mFetcher.fetch(new Consumer() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CoPresenceDemoUpsellViewModel.this.m674xd329db0e((CoPresenceDemoUpsellVideoQueryResponse) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellViewModel$$ExternalSyntheticLambda2
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CoPresenceDemoUpsellViewModel.this.m675x518adeed((Throwable) obj);
            }
        });
    }

    @Bindable
    public String getDescription() {
        Resources resources = this.mContext.getResources();
        boolean z = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.CO_WATCHING_ENABLED);
        int i = R.string.people_view_co_presence_demo_upsell_description;
        if (z) {
            i = R.string.people_view_co_presence_demo_upsell_with_co_watch_description;
        }
        return resources.getString(i);
    }

    @Nullable
    public String getVideoUrl() {
        return this.mVideoUrl;
    }

    /* renamed from: lambda$fetchUpsellVideo$2$com-oculus-panelapp-people-views-CoPresenceDemoUpsellViewModel, reason: not valid java name */
    public /* synthetic */ void m675x518adeed(Throwable th) {
        this.mLogger.logErrorEvent(th.toString(), th.getMessage());
    }

    public void setCoPresenceDemoUpsellVideoDataObserver(CoPresenceDemoUpsellVideoDataObserver coPresenceDemoUpsellVideoDataObserver) {
        this.mCoPresenceDemoUpsellVideoDataObserver = coPresenceDemoUpsellVideoDataObserver;
    }

    public CoPresenceDemoUpsellViewModel(Context context, CoPresenceDemoUpsellVideoFetcher coPresenceDemoUpsellVideoFetcher, CopresenceNuxContextualLogger copresenceNuxContextualLogger) {
        this.mContext = context;
        this.mFetcher = coPresenceDemoUpsellVideoFetcher;
        this.mLogger = copresenceNuxContextualLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: setVideoUrl, reason: merged with bridge method [inline-methods] */
    public void m673x54c8d72f(CoPresenceDemoUpsellVideoQueryResponse coPresenceDemoUpsellVideoQueryResponse) {
        CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem asInlineMediaItem;
        CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo ugcVideo;
        CoPresenceDemoUpsellVideoQueryResponse.Node node = coPresenceDemoUpsellVideoQueryResponse.getNode();
        if (node == null || (asInlineMediaItem = node.asInlineMediaItem()) == null || (ugcVideo = asInlineMediaItem.getUgcVideo()) == null) {
            return;
        }
        String playableUrl = ugcVideo.getPlayableUrl();
        this.mVideoUrl = playableUrl;
        if (playableUrl != null) {
            notifyObserver();
        }
    }

    /* renamed from: lambda$fetchUpsellVideo$1$com-oculus-panelapp-people-views-CoPresenceDemoUpsellViewModel, reason: not valid java name */
    public /* synthetic */ void m674xd329db0e(final CoPresenceDemoUpsellVideoQueryResponse coPresenceDemoUpsellVideoQueryResponse) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellViewModel$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                CoPresenceDemoUpsellViewModel.this.m673x54c8d72f(coPresenceDemoUpsellVideoQueryResponse);
            }
        });
    }
}
