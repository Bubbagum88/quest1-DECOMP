package com.oculus.panelapp.destinationui.environmentloading;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel;
import com.oculus.panelapp.destinationui.graphql.HomeDestinationGraphQL;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.utils.CallManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper;
import com.oculus.panelapp.destinationui.utils.DestinationUiQDSUtil;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: EnvironmentLoadingViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class EnvironmentLoadingViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(EnvironmentLoadingViewModel.class);

    @NotNull
    private DestinationUIAsyncQueryManager asyncQueryManager;

    @Nullable
    private String avatarUri;

    @NotNull
    private final CallManager callManager;
    private boolean cancelledLoadingCopresence;

    @NotNull
    private final Context context;

    @Nullable
    private Function0<Unit> copresenceAvatarChangeCallback;

    @Nullable
    private String copresenceDestinationId;

    @Nullable
    private String copresenceDestinationPackageName;

    @NotNull
    private String downloadDescriptionText;

    @Nullable
    private FacepileUsersChangeCallback facepileUsersChangeCallback;

    @NotNull
    private GraphQLExecutor graphQLExecutor;
    private boolean isEnvironmentDownloadQueued;
    private boolean isViewerPartyHomeOwner;

    @Nullable
    private String landscapeImage;

    @Nullable
    private String loadingHomeName;
    private int loadingSpinnerVisibility;

    @NotNull
    private EnvLoadingType loadingType;

    @Nullable
    private Function0<Unit> nameplateProfilePictureChangeCallback;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @Nullable
    private PresenceSessionHelper presenceSessionHelper;

    @Nullable
    private String profilePictureUri;

    @Nullable
    private final Drawable secondaryButtonBackground;
    private boolean showLoadingDescription;

    @Nullable
    private Function0<Unit> updateBackgroundImageCallback;

    @Nullable
    private String userAlias;

    @NotNull
    private List<CopresentUser> usersInHome;

    /* compiled from: EnvironmentLoadingViewModel.kt */
    @Metadata
    public enum EnvLoadingType {
        DOWNLOAD_AND_JOIN,
        JOIN
    }

    /* compiled from: EnvironmentLoadingViewModel.kt */
    @Metadata
    public interface FacepileUsersChangeCallback {
        void onFacepileUsersChange();
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    @Nullable
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    public final void setPresenceSessionHelper(@Nullable PresenceSessionHelper presenceSessionHelper) {
        this.presenceSessionHelper = presenceSessionHelper;
    }

    public EnvironmentLoadingViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp, @Nullable PresenceSessionHelper presenceSessionHelper) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.presenceSessionHelper = presenceSessionHelper;
        this.usersInHome = new ArrayList();
        this.loadingType = EnvLoadingType.DOWNLOAD_AND_JOIN;
        String string = this.context.getResources().getString(R.string.downloading_default_description);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ding_default_description)");
        this.downloadDescriptionText = string;
        this.secondaryButtonBackground = DestinationUiQDSUtil.INSTANCE.secondaryButtonBackground(this.panelApp);
        Log.d(TAG, "Constructing EnvironmentLoadingViewModel");
        PresenceSessionHelper presenceSessionHelper2 = this.presenceSessionHelper;
        this.isViewerPartyHomeOwner = presenceSessionHelper2 != null ? presenceSessionHelper2.isUserCallOwner(this.panelApp.getOcViewerID()) : false;
        this.graphQLExecutor = this.panelApp.createGraphQLExecutor("826037204154824");
        this.asyncQueryManager = new DestinationUIAsyncQueryManager(new DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback
            public void onCompletion() {
                EnvironmentLoadingViewModel.this.setLoadingSpinnerVisibility(8);
            }
        }, this.graphQLExecutor);
        this.callManager = new CallManager(this.presenceSessionHelper, this.panelApp, this.context);
    }

    @Nullable
    public final String getCopresenceDestinationId() {
        return this.copresenceDestinationId;
    }

    @Nullable
    public final String getCopresenceDestinationPackageName() {
        return this.copresenceDestinationPackageName;
    }

    @Nullable
    public final String getProfilePictureUri() {
        return this.profilePictureUri;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setProfilePictureUri(String str) {
        this.profilePictureUri = str;
        Function0<Unit> function0 = this.nameplateProfilePictureChangeCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    @Nullable
    public final String getAvatarUri() {
        return this.avatarUri;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setAvatarUri(String str) {
        this.avatarUri = str;
        Function0<Unit> function0 = this.copresenceAvatarChangeCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    @NotNull
    public final List<CopresentUser> getUsersInHome() {
        return this.usersInHome;
    }

    @Nullable
    public final String getLoadingHomeName() {
        return this.loadingHomeName;
    }

    public final void setLoadingHomeName(@Nullable String str) {
        this.loadingHomeName = str;
    }

    @Nullable
    public final Function0<Unit> getUpdateBackgroundImageCallback() {
        return this.updateBackgroundImageCallback;
    }

    public final void setUpdateBackgroundImageCallback(@Nullable Function0<Unit> function0) {
        this.updateBackgroundImageCallback = function0;
    }

    @Nullable
    public final FacepileUsersChangeCallback getFacepileUsersChangeCallback() {
        return this.facepileUsersChangeCallback;
    }

    public final void setFacepileUsersChangeCallback(@Nullable FacepileUsersChangeCallback facepileUsersChangeCallback) {
        this.facepileUsersChangeCallback = facepileUsersChangeCallback;
    }

    @Nullable
    public final Function0<Unit> getCopresenceAvatarChangeCallback() {
        return this.copresenceAvatarChangeCallback;
    }

    public final void setCopresenceAvatarChangeCallback(@Nullable Function0<Unit> function0) {
        this.copresenceAvatarChangeCallback = function0;
    }

    @Nullable
    public final Function0<Unit> getNameplateProfilePictureChangeCallback() {
        return this.nameplateProfilePictureChangeCallback;
    }

    public final void setNameplateProfilePictureChangeCallback(@Nullable Function0<Unit> function0) {
        this.nameplateProfilePictureChangeCallback = function0;
    }

    public final boolean getCancelledLoadingCopresence() {
        return this.cancelledLoadingCopresence;
    }

    public final void setCancelledLoadingCopresence(boolean z) {
        this.cancelledLoadingCopresence = z;
    }

    @NotNull
    public final CallManager getCallManager() {
        return this.callManager;
    }

    @NotNull
    public final EnvLoadingType getLoadingType() {
        return this.loadingType;
    }

    public final void setLoadingType(@NotNull EnvLoadingType envLoadingType) {
        Intrinsics.checkNotNullParameter(envLoadingType, "<set-?>");
        this.loadingType = envLoadingType;
    }

    @Nullable
    public final String getLandscapeImage() {
        return this.landscapeImage;
    }

    @Bindable
    public final int getLoadingSpinnerVisibility() {
        return this.loadingSpinnerVisibility;
    }

    public final void setLoadingSpinnerVisibility(int i) {
        if (this.loadingSpinnerVisibility != i) {
            this.loadingSpinnerVisibility = i;
            notifyPropertyChanged(BR.loadingSpinnerVisibility);
        }
    }

    private final void resetState() {
        setLoadingSpinnerVisibility(0);
        this.asyncQueryManager.resetExecutingMap();
    }

    public final void setNavigationInfo(@Nullable String str, @Nullable final String str2) {
        resetState();
        if (str != null && str2 != null) {
            fetchTravelToHomeInfoWithManager(str);
            this.copresenceDestinationId = str;
            this.copresenceDestinationPackageName = str2;
            this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel.setNavigationInfo.1
                @Override // java.lang.Runnable
                public final void run() {
                    final App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(EnvironmentLoadingViewModel.this.getContext(), str2);
                    UiThreadExecutor uiThreadExecutor = EnvironmentLoadingViewModel.this.getPanelApp().getUiThreadExecutor();
                    final EnvironmentLoadingViewModel environmentLoadingViewModel = EnvironmentLoadingViewModel.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel.setNavigationInfo.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            App app = application_BLOCKING;
                            if (app != null) {
                                environmentLoadingViewModel.fetchImageAndNotify(app, Image.ImageName.LANDSCAPE_MEDIUM);
                            }
                        }
                    });
                }
            });
        }
        if (this.asyncQueryManager.areAllQueriesComplete()) {
            this.asyncQueryManager.getCallback().onCompletion();
        }
        notifyPropertyChanged(BR.titleText);
    }

    public final void resetCoPresenceState() {
        this.copresenceDestinationId = null;
        this.copresenceDestinationPackageName = null;
        setEnvironmentDownloadQueued(false);
    }

    @Bindable
    @NotNull
    public final String getTitleText() throws Resources.NotFoundException {
        String string = this.loadingHomeName;
        if (string == null) {
            if (this.isViewerPartyHomeOwner) {
                string = this.context.getResources().getString(R.string.your_home);
            } else {
                string = this.context.getResources().getString(R.string.others_home_default);
            }
            Intrinsics.checkNotNullExpressionValue(string, "if (isViewerPartyHomeOwn…_default)\n              }");
        }
        this.panelApp.getCommandChannel().sendCommand(new ControlBarConfiguration(string).getIPCString());
        return string;
    }

    public final boolean isEnvironmentDownloadQueued() {
        return this.isEnvironmentDownloadQueued;
    }

    public final void setEnvironmentDownloadQueued(boolean z) {
        this.isEnvironmentDownloadQueued = z;
        notifyPropertyChanged(BR.travelTitleText);
    }

    private final void fetchTravelToHomeInfoWithManager(String str) {
        this.asyncQueryManager.addQueryToExecutingMap(HomeDestinationGraphQL.INSTANCE.getTravelToHomeQueryExecutor(str, new HomeDestinationGraphQL.FetchHomeTravelInfoCallback() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel.fetchTravelToHomeInfoWithManager.1
            @Override // com.oculus.panelapp.destinationui.graphql.HomeDestinationGraphQL.FetchHomeTravelInfoCallback
            public void onSuccess(@Nullable final String str2, @Nullable final String str3, @Nullable final String str4, @Nullable final String str5, @Nullable final List<CopresentUser> list) {
                UiThreadExecutor uiThreadExecutor = EnvironmentLoadingViewModel.this.getPanelApp().getUiThreadExecutor();
                final EnvironmentLoadingViewModel environmentLoadingViewModel = EnvironmentLoadingViewModel.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel$fetchTravelToHomeInfoWithManager$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        environmentLoadingViewModel.userAlias = str2;
                        environmentLoadingViewModel.setAvatarUri(str3);
                        environmentLoadingViewModel.setProfilePictureUri(str4);
                        environmentLoadingViewModel.setLoadingHomeName(str5);
                        List<CopresentUser> list2 = list;
                        if (list2 != null) {
                            environmentLoadingViewModel.usersInHome = list2;
                            EnvironmentLoadingViewModel.FacepileUsersChangeCallback facepileUsersChangeCallback = environmentLoadingViewModel.getFacepileUsersChangeCallback();
                            if (facepileUsersChangeCallback != null) {
                                facepileUsersChangeCallback.onFacepileUsersChange();
                            }
                        }
                        environmentLoadingViewModel.notifyChange();
                    }
                });
            }

            @Override // com.oculus.panelapp.destinationui.graphql.HomeDestinationGraphQL.FetchHomeTravelInfoCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(EnvironmentLoadingViewModel.TAG, error);
            }
        }));
    }

    @Bindable
    public final int getSecondaryButtonVisibility() {
        return this.isViewerPartyHomeOwner ? 8 : 0;
    }

    @Bindable
    @NotNull
    public final String getSecondaryButtonText() throws Resources.NotFoundException {
        String string = this.context.getResources().getString(R.string.cancel_button);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…g(R.string.cancel_button)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getTravelTitleText() throws Resources.NotFoundException {
        if (this.isEnvironmentDownloadQueued) {
            String string = this.context.getResources().getString(R.string.home_download_queue_title);
            Intrinsics.checkNotNullExpressionValue(string, "{\n          context.reso…ad_queue_title)\n        }");
            return string;
        }
        String string2 = this.context.getResources().getString(R.string.loading_copresence_title);
        Intrinsics.checkNotNullExpressionValue(string2, "{\n          context.reso…presence_title)\n        }");
        return string2;
    }

    @Bindable
    @NotNull
    public final String getTravelSubtitleText() {
        return getLoadingSubtitleText();
    }

    @NotNull
    public final String getLoadingSubtitleText() {
        StringBuilder sb = new StringBuilder();
        int i = 0;
        for (CopresentUser copresentUser : this.usersInHome) {
            int i2 = i + 1;
            if (i == 0 || this.usersInHome.size() <= 2) {
                sb.append(copresentUser.getAlias());
                if (i < this.usersInHome.size() - 1) {
                    sb.append(" ");
                    sb.append(this.context.getString(R.string.loading_copresence_conjunction_subtitle));
                    sb.append(" ");
                } else if (this.usersInHome.size() == 1) {
                    sb.append(" ");
                    sb.append(this.context.getString(R.string.loading_copresence_one_person_subtitle));
                } else if (this.usersInHome.size() == 2) {
                    sb.append(" ");
                    sb.append(this.context.getString(R.string.loading_copresence_two_ppeople_subtitle));
                }
                i = i2;
            } else {
                sb.append(this.usersInHome.size() - 1);
                sb.append(" ");
                sb.append(this.context.getString(R.string.loading_copresence_more_than_two_people_subtitle));
                String string = sb.toString();
                Intrinsics.checkNotNullExpressionValue(string, "text.toString()");
                return string;
            }
        }
        String string2 = sb.toString();
        Intrinsics.checkNotNullExpressionValue(string2, "text.toString()");
        return string2;
    }

    @Bindable
    public final boolean getShowLoadingDescription() {
        return this.showLoadingDescription;
    }

    public final void setShowLoadingDescription(boolean z) {
        this.showLoadingDescription = z;
    }

    @Bindable
    public final int getDownloadDescriptionVisibility() {
        return this.showLoadingDescription ? 0 : 8;
    }

    @Bindable
    @NotNull
    public final String getDownloadDescriptionText() {
        return this.downloadDescriptionText;
    }

    public final void setDownloadDescriptionText(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.downloadDescriptionText = str;
    }

    @Bindable
    @Nullable
    public final Drawable getSecondaryButtonBackground() {
        return this.secondaryButtonBackground;
    }

    @Bindable
    public final boolean isControlBarEnabled() {
        return this.panelApp.isControlBarEnabled();
    }

    @Nullable
    public final String getBackgroundImageUri() {
        return this.landscapeImage;
    }

    @Bindable
    @NotNull
    public final String getNameplateText() {
        String string = this.context.getString(R.string.user_viewer_alias, this.userAlias);
        Intrinsics.checkNotNullExpressionValue(string, "context.getString(R.stri…_viewer_alias, userAlias)");
        return string;
    }

    protected final void fetchImageAndNotify(@NotNull App app, @NotNull Image.ImageName imageName) {
        Intrinsics.checkNotNullParameter(app, "app");
        Intrinsics.checkNotNullParameter(imageName, "imageName");
        Image image = app.images.get(imageName);
        if (image == null) {
            return;
        }
        if (imageName == Image.ImageName.LANDSCAPE_MEDIUM && !Intrinsics.areEqual(image.uri, this.landscapeImage)) {
            this.landscapeImage = image.uri;
        }
        Function0<Unit> function0 = this.updateBackgroundImageCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    /* compiled from: EnvironmentLoadingViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying EnvironmentLoadingViewModel");
        DestinationUITravelHelper.INSTANCE.clearQueries();
        this.graphQLExecutor.destroy();
        Fresco.getImagePipeline().clearMemoryCaches();
        this.callManager.destroy();
    }
}
