package com.oculus.panelapp.destinationui.components;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.captureutil.ScreenCaptureButtonUtil;
import com.oculus.common.captureutil.ScreenCaptureUtil;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ContextualButtonsViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ContextualButtonsViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    private final Context context;
    private boolean isAbuseReportTooltipDismissed;
    private boolean isAvatarButtonVisible;
    private boolean isCaptureAllowed;
    private boolean isCapturingAbuseReport;
    private boolean isCapturingScreenRecording;
    private boolean isCasting;
    private boolean isCastingAllowed;
    private boolean isCastingButtonVisible;
    private boolean isEnvironmentButtonVisible;
    private boolean isImageCaptureButtonVisible;
    private boolean isOTVButtonVisible;
    private final boolean isQdsEnabled;
    private boolean isReportButtonSpinnerVisible;
    private boolean isReportButtonVisible;
    private boolean isSharingButtonVisible;
    private boolean isVideoCaptureButtonVisible;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private final ScreenCaptureButtonUtil screenCaptureButtonUtil;

    @NotNull
    private final ScreenCaptureUtil screenCaptureUtil;

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    public ContextualButtonsViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.screenCaptureUtil = new ScreenCaptureUtil(this.context);
        this.screenCaptureButtonUtil = new ScreenCaptureButtonUtil(this.screenCaptureUtil);
        this.isReportButtonVisible = true;
        this.isCastingButtonVisible = true;
        this.isVideoCaptureButtonVisible = true;
        this.isImageCaptureButtonVisible = true;
        this.isQdsEnabled = this.panelApp.isQdsEnabled();
    }

    @NotNull
    public final ScreenCaptureUtil getScreenCaptureUtil() {
        return this.screenCaptureUtil;
    }

    @NotNull
    public final ScreenCaptureButtonUtil getScreenCaptureButtonUtil() {
        return this.screenCaptureButtonUtil;
    }

    @Bindable
    public final boolean isCastingAllowed() {
        return this.isCastingAllowed;
    }

    public final void setCastingAllowed(boolean z) {
        this.isCastingAllowed = z;
        notifyCaptureProperties();
    }

    @Bindable
    public final boolean isCaptureAllowed() {
        return this.isCaptureAllowed;
    }

    public final void setCaptureAllowed(boolean z) {
        this.isCaptureAllowed = z;
        notifyCaptureProperties();
    }

    @Bindable
    @Nullable
    public final Drawable getPulseBackgroundDrawable() {
        if (isVideoRecordingButtonEnabled()) {
            return this.context.getResources().getDrawable(R.drawable.video_recording_button_pulse_background, this.context.getTheme());
        }
        return null;
    }

    @Bindable
    public final int getPulseBackgroundVisibility() {
        return (isVideoRecordingButtonEnabled() && (this.isCapturingScreenRecording || this.isCapturingAbuseReport)) ? 0 : 8;
    }

    @Bindable
    @NotNull
    public final Drawable getVideoRecordingButtonIcon() throws Resources.NotFoundException {
        if (this.isCapturingScreenRecording || this.isCapturingAbuseReport) {
            Drawable drawable = this.context.getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_stop_filled_24, this.context.getTheme());
            Intrinsics.checkNotNullExpressionValue(drawable, "context.resources.getDra…filled_24, context.theme)");
            return drawable;
        }
        Drawable drawable2 = this.context.getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_video_capture_filled_24, this.context.getTheme());
        Intrinsics.checkNotNullExpressionValue(drawable2, "context.resources.getDra…filled_24, context.theme)");
        return drawable2;
    }

    @Bindable
    @NotNull
    public final Drawable getNewTakePhotoIcon() throws Resources.NotFoundException {
        if (this.panelApp.isNewTakePhotoIconEnabled()) {
            Drawable drawable = this.context.getResources().getDrawable(R.drawable.ic_take_photo_filled_24, this.context.getTheme());
            Intrinsics.checkNotNullExpressionValue(drawable, "context.resources.getDra…filled_24, context.theme)");
            return drawable;
        }
        Drawable drawable2 = this.context.getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_camera_filled_24, this.context.getTheme());
        Intrinsics.checkNotNullExpressionValue(drawable2, "context.resources.getDra…filled_24, context.theme)");
        return drawable2;
    }

    @Bindable
    public final boolean isVideoRecordingButtonEnabled() {
        return this.isVideoCaptureButtonVisible && (this.isCaptureAllowed || this.isCapturingScreenRecording || this.isCapturingAbuseReport);
    }

    @Bindable
    public final boolean isVideoCaptureButtonSelected() {
        return this.isCapturingAbuseReport || this.isCapturingScreenRecording;
    }

    @Bindable
    public final boolean isCasting() {
        return this.isCasting;
    }

    public final void setCasting(boolean z) {
        this.isCasting = z;
        notifyCaptureProperties();
    }

    @Bindable
    public final boolean isCastingButtonEnabled() {
        return this.isCastingAllowed;
    }

    @Bindable
    public final boolean isCapturingAbuseReport() {
        return this.isCapturingAbuseReport;
    }

    public final void setCapturingAbuseReport(boolean z) {
        this.isCapturingAbuseReport = z;
        notifyCaptureProperties();
    }

    public final boolean isAbuseReportTooltipDismissed() {
        return this.isAbuseReportTooltipDismissed;
    }

    public final void setAbuseReportTooltipDismissed(boolean z) {
        this.isAbuseReportTooltipDismissed = z;
    }

    @VisibleForTesting
    public final void setIsAbuseReportTooltipDismissed(boolean z) {
        this.isAbuseReportTooltipDismissed = z;
    }

    @Bindable
    public final boolean isCapturingScreenRecording() {
        return this.isCapturingScreenRecording;
    }

    public final void setCapturingScreenRecording(boolean z) {
        this.isCapturingScreenRecording = z;
        notifyCaptureProperties();
    }

    @Bindable
    public final boolean isReportButtonVisible() {
        return this.isReportButtonVisible;
    }

    public final void setReportButtonVisible(boolean z) {
        this.isReportButtonVisible = z;
    }

    @Bindable
    public final boolean isReportButtonSpinnerVisible() {
        return this.isReportButtonSpinnerVisible;
    }

    public final void setReportButtonSpinnerVisible(boolean z) {
        this.isReportButtonSpinnerVisible = z;
        notifyPropertyChanged(BR.reportButtonSpinnerVisible);
    }

    @Bindable
    public final boolean isCastingButtonVisible() {
        return this.isCastingButtonVisible;
    }

    public final void setCastingButtonVisible(boolean z) {
        this.isCastingButtonVisible = z;
    }

    @Bindable
    public final boolean isVideoCaptureButtonVisible() {
        return this.isVideoCaptureButtonVisible;
    }

    public final void setVideoCaptureButtonVisible(boolean z) {
        this.isVideoCaptureButtonVisible = z;
    }

    @Bindable
    public final boolean isImageCaptureButtonVisible() {
        return this.isImageCaptureButtonVisible;
    }

    public final void setImageCaptureButtonVisible(boolean z) {
        this.isImageCaptureButtonVisible = z;
    }

    @Bindable
    public final boolean isEnvironmentButtonVisible() {
        return this.isEnvironmentButtonVisible;
    }

    public final void setEnvironmentButtonVisible(boolean z) {
        this.isEnvironmentButtonVisible = z;
    }

    @Bindable
    public final boolean isAvatarButtonVisible() {
        return this.isAvatarButtonVisible;
    }

    public final void setAvatarButtonVisible(boolean z) {
        this.isAvatarButtonVisible = z;
    }

    @Bindable
    public final boolean isSharingButtonVisible() {
        return this.isSharingButtonVisible;
    }

    public final void setSharingButtonVisible(boolean z) {
        this.isSharingButtonVisible = z;
    }

    @Bindable
    public final boolean isOTVButtonVisible() {
        return this.isOTVButtonVisible;
    }

    public final void setOTVButtonVisible(boolean z) {
        this.isOTVButtonVisible = z;
    }

    @Bindable
    public final boolean isQdsEnabled() {
        return this.isQdsEnabled;
    }

    private final void notifyCaptureProperties() {
        notifyPropertyChanged(BR.capturingAbuseReport);
        notifyPropertyChanged(BR.captureAllowed);
        notifyPropertyChanged(BR.capturingScreenRecording);
        notifyPropertyChanged(BR.casting);
        notifyPropertyChanged(BR.castingAllowed);
        notifyPropertyChanged(BR.castingButtonEnabled);
        notifyPropertyChanged(BR.videoCaptureButtonSelected);
        notifyPropertyChanged(BR.videoRecordingButtonEnabled);
        notifyPropertyChanged(BR.videoRecordingButtonIcon);
        notifyPropertyChanged(BR.pulseBackgroundVisibility);
        notifyPropertyChanged(BR.newTakePhotoIcon);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.screenCaptureUtil.destroy();
    }
}
