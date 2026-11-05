package com.oculus.panelapp.fileviewer;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.media.MediaPlayer;
import android.net.Uri;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.animation.AccelerateDecelerateInterpolator;
import android.view.animation.Animation;
import android.widget.SeekBar;
import android.widget.VideoView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.Observer;
import androidx.lifecycle.ViewModel;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.drawee.backends.pipeline.PipelineDraweeControllerBuilder;
import com.facebook.drawee.view.SimpleDraweeView;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.infer.annotation.Initializer;
import com.google.common.io.Files;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import com.oculus.ipc.common.ParcelableCallbackReceiver;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.mediaupload.model.FacebookShareRequest;
import com.oculus.mediaupload.model.MediaUploaderCallback;
import com.oculus.mediaupload.model.MediaUploaderRequest;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.fileviewer.FileViewerLogger;
import com.oculus.panelapp.fileviewer.databinding.FileViewerImmersiveViewBinding;
import com.oculus.panelapp.fileviewer.databinding.FileViewerViewBinding;
import com.oculus.panelapp.fileviewer.model.FileViewerViewModel;
import com.oculus.panelapp.fileviewer.model.FileViewerViewModelFactory;
import com.oculus.provider.OculusContent;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.video.ImmersiveMediaView;
import com.oculus.video.MediaApp;
import com.oculus.video.MediaConstants;
import com.oculus.video.VideoModule;
import com.oculus.video.controller.MediaControlsViewModel;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.util.CallerInfoHelper;
import io.reactivex.Single;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.JobKt__JobKt;
import kotlinx.coroutines.flow.Flow;
import kotlinx.coroutines.flow.FlowCollector;
import kotlinx.coroutines.flow.FlowKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: FileViewerView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileViewerView extends LifecycleAwareBaseView implements CoroutineScope {

    @NotNull
    private static final String IMAGE = "IMAGE";
    private static final float SCRUBBER_HOVER_SIZE = 1.5f;
    private static final float SCRUBBER_NORMAL_SIZE = 1.0f;

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT = "mediaAttachment";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_DURATION = "duration";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_NAME = "name";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_PATH = "path";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_SIZE = "size";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_THUMBNAIL = "thumb";

    @NotNull
    private static final String SHARE_SHEET_MEDIA_ATTACHMENT_TYPE = "type";

    @NotNull
    private static final String SHARE_SHEET_PAYLOAD = "payload";

    @NotNull
    private static final String SHARE_SHEET_SOURCE = "source";

    @NotNull
    private static final String SHARE_SHEET_TYPE = "type";

    @NotNull
    private static final String SHARE_SHEET_USER_MEDIA_TYPE = "user_media";
    private static final long TIMESTAMP_UPDATE_INTERVAL = 200;

    @NotNull
    private static final String VIDEO = "VIDEO";

    @NotNull
    private final String HORIZON_MEDIA_UPLOADER_SERVICE_NAME;

    @NotNull
    private final String HORIZON_PACKAGE_NAME;

    @NotNull
    private final String MEDIA_UPLOAD_REQUEST_KEY;

    @NotNull
    private final String MEDIA_UPLOAD_RESULT_RECEIVER_KEY;

    @NotNull
    private final CoroutineContext coroutineContext;
    private DialogDefinitionCommon filePickerDialog;
    private ImmersiveMediaView immersiveView;

    @Nullable
    private FileViewerViewBinding oldBinding;

    @Nullable
    private Handler oldHandler;
    private FileViewerPanelApp panelApp;
    private boolean useImmersivePlayer;
    private FileViewerViewModel viewModel;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = FileViewerView.class.getSimpleName();
    private static final long MIN_VIDEO_SIZE_IN_BYTES = 1000000;
    private static final long MAX_VIDEO_SIZE_IN_BYTES = (MIN_VIDEO_SIZE_IN_BYTES * 1000) * 10;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    protected void onHideView() {
    }

    public FileViewerView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.HORIZON_PACKAGE_NAME = "com.oculus.horizon";
        this.HORIZON_MEDIA_UPLOADER_SERVICE_NAME = "com.oculus.horizon.mediaupload.MediaUploaderService";
        this.MEDIA_UPLOAD_REQUEST_KEY = OculusContent.Platform.REQUEST_NAME_PARAM;
        this.MEDIA_UPLOAD_RESULT_RECEIVER_KEY = "result_receiver";
        this.coroutineContext = JobKt__JobKt.Job$default(null, 1, null);
        Log.i(TAG, "FileViewerView created");
    }

    @Override // kotlinx.coroutines.CoroutineScope
    @NotNull
    public CoroutineContext getCoroutineContext() {
        return this.coroutineContext;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Initializer
    public void onCreateView(@NotNull AndroidPanelApp panelApp, @NotNull ViewDataBinding viewBinding) throws Resources.NotFoundException {
        FileViewerViewModel fileViewerViewModel;
        FileViewerViewModel fileViewerViewModel2;
        FileViewerViewModel fileViewerViewModel3;
        DialogDefinitionCommon dialogDefinitionCommon;
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        FileViewerPanelApp fileViewerPanelApp = (FileViewerPanelApp) panelApp;
        this.panelApp = fileViewerPanelApp;
        ViewModel viewModelAcquireViewModel = acquireViewModel(FileViewerViewModel.class, new FileViewerViewModelFactory(fileViewerPanelApp, new PreferencesManager(), DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.IS_TRUSTED_USER)));
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(\n      …Config.IS_TRUSTED_USER)))");
        this.viewModel = (FileViewerViewModel) viewModelAcquireViewModel;
        viewBinding.setLifecycleOwner(this);
        Companion companion = Companion;
        FileViewerViewModel fileViewerViewModel4 = this.viewModel;
        if (fileViewerViewModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel4 = null;
        }
        this.filePickerDialog = companion.initializeFilePicker(fileViewerViewModel4);
        if (viewBinding instanceof FileViewerImmersiveViewBinding) {
            this.useImmersivePlayer = true;
            FileViewerImmersiveViewBinding fileViewerImmersiveViewBinding = (FileViewerImmersiveViewBinding) viewBinding;
            FileViewerViewModel fileViewerViewModel5 = this.viewModel;
            if (fileViewerViewModel5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel5 = null;
            }
            fileViewerImmersiveViewBinding.setViewModel(fileViewerViewModel5);
            FileViewerViewModel fileViewerViewModel6 = this.viewModel;
            if (fileViewerViewModel6 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel6 = null;
            }
            ImmersiveMediaView immersiveMediaView = fileViewerImmersiveViewBinding.immersiveView;
            Intrinsics.checkNotNullExpressionValue(immersiveMediaView, "immersiveBinding.immersiveView");
            this.immersiveView = initImmersiveMedia(fileViewerPanelApp, fileViewerViewModel6, immersiveMediaView);
            Companion companion2 = Companion;
            FileViewerViewModel fileViewerViewModel7 = this.viewModel;
            if (fileViewerViewModel7 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel3 = null;
            } else {
                fileViewerViewModel3 = fileViewerViewModel7;
            }
            ImmersiveMediaView immersiveMediaView2 = fileViewerImmersiveViewBinding.immersiveView;
            OCButton oCButton = fileViewerImmersiveViewBinding.sharingButton;
            Intrinsics.checkNotNullExpressionValue(oCButton, "immersiveBinding.sharingButton");
            companion2.initializeSharingButton(fileViewerPanelApp, fileViewerViewModel3, immersiveMediaView2, null, oCButton);
            Companion companion3 = Companion;
            OCButton oCButton2 = fileViewerImmersiveViewBinding.openSharePanelButton;
            Intrinsics.checkNotNullExpressionValue(oCButton2, "immersiveBinding.openSharePanelButton");
            companion3.initializeOpenSharePanelButton(fileViewerPanelApp, oCButton2);
            Companion companion4 = Companion;
            DialogDefinitionCommon dialogDefinitionCommon2 = this.filePickerDialog;
            if (dialogDefinitionCommon2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("filePickerDialog");
                dialogDefinitionCommon = null;
            } else {
                dialogDefinitionCommon = dialogDefinitionCommon2;
            }
            OCButton oCButton3 = fileViewerImmersiveViewBinding.filePickerButton;
            Intrinsics.checkNotNullExpressionValue(oCButton3, "immersiveBinding.filePickerButton");
            companion4.initializeFilePickerButton(fileViewerPanelApp, dialogDefinitionCommon, oCButton3);
            Companion companion5 = Companion;
            OCButton oCButton4 = fileViewerImmersiveViewBinding.backButton;
            Intrinsics.checkNotNullExpressionValue(oCButton4, "immersiveBinding.backButton");
            companion5.initializeBackButton(fileViewerPanelApp, oCButton4);
            OCButton oCButton5 = fileViewerImmersiveViewBinding.sendToMyselfButton;
            Intrinsics.checkNotNullExpressionValue(oCButton5, "immersiveBinding.sendToMyselfButton");
            initializeSendToMyselfButton(fileViewerPanelApp, oCButton5);
            return;
        }
        if (viewBinding instanceof FileViewerViewBinding) {
            this.useImmersivePlayer = false;
            FileViewerViewBinding fileViewerViewBinding = (FileViewerViewBinding) viewBinding;
            this.oldBinding = fileViewerViewBinding;
            FileViewerViewModel fileViewerViewModel8 = this.viewModel;
            if (fileViewerViewModel8 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel8 = null;
            }
            fileViewerViewBinding.setViewModel(fileViewerViewModel8);
            Handler handler = new Handler(fileViewerPanelApp.getContext().getMainLooper());
            this.oldHandler = handler;
            Companion companion6 = Companion;
            LifecycleOwner lifecycleOwner = (LifecycleOwner) panelApp;
            FileViewerViewModel fileViewerViewModel9 = this.viewModel;
            if (fileViewerViewModel9 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel9 = null;
            }
            SimpleDraweeView simpleDraweeView = fileViewerViewBinding.imageView;
            Intrinsics.checkNotNullExpressionValue(simpleDraweeView, "binding.imageView");
            PipelineDraweeControllerBuilder pipelineDraweeControllerBuilderNewDraweeControllerBuilder = Fresco.newDraweeControllerBuilder();
            Intrinsics.checkNotNullExpressionValue(pipelineDraweeControllerBuilderNewDraweeControllerBuilder, "newDraweeControllerBuilder()");
            companion6.initializeImageView(lifecycleOwner, fileViewerViewModel9, simpleDraweeView, pipelineDraweeControllerBuilderNewDraweeControllerBuilder);
            Companion companion7 = Companion;
            FileViewerViewModel fileViewerViewModel10 = this.viewModel;
            if (fileViewerViewModel10 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel = null;
            } else {
                fileViewerViewModel = fileViewerViewModel10;
            }
            VideoView videoView = fileViewerViewBinding.videoView;
            Intrinsics.checkNotNullExpressionValue(videoView, "binding.videoView");
            OCButton oCButton6 = fileViewerViewBinding.playbackButton;
            Intrinsics.checkNotNullExpressionValue(oCButton6, "binding.playbackButton");
            OCTextView oCTextView = fileViewerViewBinding.timestamp;
            Intrinsics.checkNotNullExpressionValue(oCTextView, "binding.timestamp");
            SeekBar seekBar = fileViewerViewBinding.scrubber;
            Intrinsics.checkNotNullExpressionValue(seekBar, "binding.scrubber");
            companion7.initializeVideoView(fileViewerPanelApp, fileViewerViewModel, videoView, oCButton6, oCTextView, seekBar, handler);
            Companion companion8 = Companion;
            FileViewerViewModel fileViewerViewModel11 = this.viewModel;
            if (fileViewerViewModel11 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel11 = null;
            }
            VideoView videoView2 = fileViewerViewBinding.videoView;
            Intrinsics.checkNotNullExpressionValue(videoView2, "binding.videoView");
            OCButton oCButton7 = fileViewerViewBinding.playbackButton;
            Intrinsics.checkNotNullExpressionValue(oCButton7, "binding.playbackButton");
            companion8.initializeVideoPlaybackButton(fileViewerPanelApp, fileViewerViewModel11, videoView2, oCButton7);
            Companion companion9 = Companion;
            FileViewerViewModel fileViewerViewModel12 = this.viewModel;
            if (fileViewerViewModel12 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel12 = null;
            }
            OCButton oCButton8 = fileViewerViewBinding.volumeButton;
            Intrinsics.checkNotNullExpressionValue(oCButton8, "binding.volumeButton");
            companion9.initializeVolumeButton(fileViewerPanelApp, fileViewerViewModel12, oCButton8);
            Companion companion10 = Companion;
            FileViewerViewModel fileViewerViewModel13 = this.viewModel;
            if (fileViewerViewModel13 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel13 = null;
            }
            VideoView videoView3 = fileViewerViewBinding.videoView;
            Intrinsics.checkNotNullExpressionValue(videoView3, "binding.videoView");
            SeekBar seekBar2 = fileViewerViewBinding.scrubber;
            Intrinsics.checkNotNullExpressionValue(seekBar2, "binding.scrubber");
            companion10.initializeScrubber(fileViewerPanelApp, fileViewerViewModel13, videoView3, seekBar2);
            Companion companion11 = Companion;
            FileViewerViewModel fileViewerViewModel14 = this.viewModel;
            if (fileViewerViewModel14 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel2 = null;
            } else {
                fileViewerViewModel2 = fileViewerViewModel14;
            }
            VideoView videoView4 = fileViewerViewBinding.videoView;
            OCButton oCButton9 = fileViewerViewBinding.sharingButton;
            Intrinsics.checkNotNullExpressionValue(oCButton9, "binding.sharingButton");
            companion11.initializeSharingButton(fileViewerPanelApp, fileViewerViewModel2, null, videoView4, oCButton9);
            Companion companion12 = Companion;
            OCButton oCButton10 = fileViewerViewBinding.openSharePanelButton;
            Intrinsics.checkNotNullExpressionValue(oCButton10, "binding.openSharePanelButton");
            companion12.initializeOpenSharePanelButton(fileViewerPanelApp, oCButton10);
            Companion companion13 = Companion;
            DialogDefinitionCommon dialogDefinitionCommon3 = this.filePickerDialog;
            if (dialogDefinitionCommon3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("filePickerDialog");
                dialogDefinitionCommon3 = null;
            }
            OCButton oCButton11 = fileViewerViewBinding.filePickerButton;
            Intrinsics.checkNotNullExpressionValue(oCButton11, "binding.filePickerButton");
            companion13.initializeFilePickerButton(fileViewerPanelApp, dialogDefinitionCommon3, oCButton11);
            Companion companion14 = Companion;
            OCButton oCButton12 = fileViewerViewBinding.backButton;
            Intrinsics.checkNotNullExpressionValue(oCButton12, "binding.backButton");
            companion14.initializeBackButton(fileViewerPanelApp, oCButton12);
            OCButton oCButton13 = fileViewerViewBinding.sendToMyselfButton;
            Intrinsics.checkNotNullExpressionValue(oCButton13, "binding.sendToMyselfButton");
            initializeSendToMyselfButton(fileViewerPanelApp, oCButton13);
        }
    }

    @VisibleForTesting
    @NotNull
    public final ImmersiveMediaView initImmersiveMedia(@NotNull FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @NotNull final ImmersiveMediaView immersiveView) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(immersiveView, "immersiveView");
        ImmersiveMediaView.init$default(immersiveView, panelApp, false, 2, null);
        MediaControlsViewModel mediaControls = immersiveView.getMediaControls();
        mediaControls.isSupportProjections().setValue(new MediaControlsViewModel.ProjectionHint(!viewModel.getBackNavigationEnabled(), panelApp.getContext().getString(R.string.open_fileviewer_to_use)));
        mediaControls.isBackbuttonVisible().setValue(false);
        viewModel.isVideo().observe(this, new Observer() { // from class: com.oculus.panelapp.fileviewer.FileViewerView.initImmersiveMedia.1
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Boolean isVideo) throws Resources.NotFoundException {
                String filepath = viewModel.getFilepath();
                if (filepath != null) {
                    ImmersiveMediaView immersiveMediaView = immersiveView;
                    FileViewerViewModel fileViewerViewModel = viewModel;
                    FileViewerView fileViewerView = this;
                    Intrinsics.checkNotNullExpressionValue(isVideo, "isVideo");
                    immersiveMediaView.play("file://" + filepath, isVideo.booleanValue());
                    if (fileViewerViewModel.getBackNavigationEnabled()) {
                        return;
                    }
                    BuildersKt__Builders_commonKt.launch$default(fileViewerView, null, null, new FileViewerView$initImmersiveMedia$1$1$1(immersiveMediaView, filepath, fileViewerViewModel, null), 3, null);
                }
            }
        });
        FileViewerView fileViewerView = this;
        BuildersKt__Builders_commonKt.launch$default(fileViewerView, null, null, new AnonymousClass2(panelApp, immersiveView, null), 3, null);
        BuildersKt__Builders_commonKt.launch$default(fileViewerView, null, null, new AnonymousClass3(panelApp, immersiveView, null), 3, null);
        return immersiveView;
    }

    /* compiled from: FileViewerView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$2", f = "FileViewerView.kt", l = {201}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$2, reason: invalid class name */
    static final class AnonymousClass2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ ImmersiveMediaView $immersiveView;
        final /* synthetic */ FileViewerPanelApp $panelApp;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass2(FileViewerPanelApp fileViewerPanelApp, ImmersiveMediaView immersiveMediaView, Continuation<? super AnonymousClass2> continuation) {
            super(2, continuation);
            this.$panelApp = fileViewerPanelApp;
            this.$immersiveView = immersiveMediaView;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass2(this.$panelApp, this.$immersiveView, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                this.label = 1;
                if (FlowKt.collect(FlowKt.onEach(FlowKt.receiveAsFlow(this.$panelApp.getMediaBridge().getUserClicksChannel()), new AnonymousClass1(this.$immersiveView, this.$panelApp, null)), this) == coroutine_suspended) {
                    return coroutine_suspended;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }

        /* compiled from: FileViewerView.kt */
        @Metadata
        @DebugMetadata(c = "com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$2$1", f = "FileViewerView.kt", l = {}, m = "invokeSuspend")
        /* renamed from: com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$2$1, reason: invalid class name */
        static final class AnonymousClass1 extends SuspendLambda implements Function2<MediaApp.ButtonEvent, Continuation<? super Unit>, Object> {
            final /* synthetic */ ImmersiveMediaView $immersiveView;
            final /* synthetic */ FileViewerPanelApp $panelApp;
            /* synthetic */ Object L$0;
            int label;

            /* compiled from: FileViewerView.kt */
            @Metadata
            /* renamed from: com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$2$1$WhenMappings */
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[MediaApp.ButtonEvent.values().length];
                    try {
                        iArr[MediaApp.ButtonEvent.PLAY_BUTTON.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[MediaApp.ButtonEvent.VIDEO_SCRUBBER.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    try {
                        iArr[MediaApp.ButtonEvent.VOLUME_BUTTON.ordinal()] = 3;
                    } catch (NoSuchFieldError unused3) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            AnonymousClass1(ImmersiveMediaView immersiveMediaView, FileViewerPanelApp fileViewerPanelApp, Continuation<? super AnonymousClass1> continuation) {
                super(2, continuation);
                this.$immersiveView = immersiveMediaView;
                this.$panelApp = fileViewerPanelApp;
            }

            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
            @NotNull
            public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
                AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.$immersiveView, this.$panelApp, continuation);
                anonymousClass1.L$0 = obj;
                return anonymousClass1;
            }

            @Override // kotlin.jvm.functions.Function2
            @Nullable
            public final Object invoke(@NotNull MediaApp.ButtonEvent buttonEvent, @Nullable Continuation<? super Unit> continuation) {
                return ((AnonymousClass1) create(buttonEvent, continuation)).invokeSuspend(Unit.INSTANCE);
            }

            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
            @Nullable
            public final Object invokeSuspend(@NotNull Object obj) {
                VideoModule videoModule;
                IntrinsicsKt.getCOROUTINE_SUSPENDED();
                if (this.label != 0) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
                int i = WhenMappings.$EnumSwitchMapping$0[((MediaApp.ButtonEvent) this.L$0).ordinal()];
                if (i == 1) {
                    VideoModule videoModule2 = this.$immersiveView.getVideoModule();
                    if (videoModule2 != null) {
                        this.$panelApp.getLogger().logToggleButton(FileViewerLogger.ClickEventButtonId.PLAY_BUTTON, videoModule2.state().isPlaying());
                    }
                } else if (i == 2) {
                    this.$panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.VIDEO_SCRUBBER);
                } else if (i == 3 && (videoModule = this.$immersiveView.getVideoModule()) != null) {
                    this.$panelApp.getLogger().logToggleButton(FileViewerLogger.ClickEventButtonId.VOLUME_BUTTON, videoModule.muted());
                }
                return Unit.INSTANCE;
            }
        }
    }

    /* compiled from: FileViewerView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$3", f = "FileViewerView.kt", l = {204}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$3, reason: invalid class name */
    static final class AnonymousClass3 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ ImmersiveMediaView $immersiveView;
        final /* synthetic */ FileViewerPanelApp $panelApp;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass3(FileViewerPanelApp fileViewerPanelApp, ImmersiveMediaView immersiveMediaView, Continuation<? super AnonymousClass3> continuation) {
            super(2, continuation);
            this.$panelApp = fileViewerPanelApp;
            this.$immersiveView = immersiveMediaView;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass3(this.$panelApp, this.$immersiveView, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass3) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                Flow flowReceiveAsFlow = FlowKt.receiveAsFlow(this.$panelApp.getMediaBridge().getVideoStatusChannel());
                final ImmersiveMediaView immersiveMediaView = this.$immersiveView;
                this.label = 1;
                if (flowReceiveAsFlow.collect(new FlowCollector() { // from class: com.oculus.panelapp.fileviewer.FileViewerView.initImmersiveMedia.3.1
                    @Override // kotlinx.coroutines.flow.FlowCollector
                    public /* bridge */ /* synthetic */ Object emit(Object obj2, Continuation continuation) {
                        return emit((VideoModule.VideoStatus) obj2, (Continuation<? super Unit>) continuation);
                    }

                    @Nullable
                    public final Object emit(@NotNull VideoModule.VideoStatus videoStatus, @NotNull Continuation<? super Unit> continuation) {
                        VideoModule videoModule;
                        if (videoStatus.getState() == MediaConstants.VideoPlayerState.Finished && (videoModule = immersiveMediaView.getVideoModule()) != null) {
                            videoModule.resume();
                        }
                        return Unit.INSTANCE;
                    }
                }, this) == coroutine_suspended) {
                    return coroutine_suspended;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showToast(Context context, String str, String str2) {
        new VrNotifBuilder(context).withTag(str).withTitle(str2).withToast().withSound().withNoFeed().show();
    }

    @SuppressLint({"CatchGeneralException"})
    private final void initializeSendToMyselfButton(final FileViewerPanelApp fileViewerPanelApp, OCButton oCButton) {
        oCButton.setEventHandler(fileViewerPanelApp.getOcEventHandler());
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView.initializeSendToMyselfButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MediaUploaderRequest mediaUploaderRequestForUploadVideoshotToFacebook;
                FileViewerViewModel fileViewerViewModel = FileViewerView.this.viewModel;
                FileViewerViewModel fileViewerViewModel2 = null;
                if (fileViewerViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    fileViewerViewModel = null;
                }
                String filepath = fileViewerViewModel.getFilepath();
                if (filepath != null) {
                    final FileViewerView fileViewerView = FileViewerView.this;
                    final FileViewerPanelApp fileViewerPanelApp2 = fileViewerPanelApp;
                    FileViewerViewModel fileViewerViewModel3 = fileViewerView.viewModel;
                    if (fileViewerViewModel3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                        fileViewerViewModel3 = null;
                    }
                    Single<FBUser> user = fileViewerViewModel3.getUser();
                    if (user != null) {
                        try {
                            FBUser fBUserBlockingGet = user.blockingGet();
                            FacebookShareRequest facebookShareRequestForShareToMessengerThread = FacebookShareRequest.forShareToMessengerThread(fBUserBlockingGet.getUserId(), false);
                            FileViewerViewModel fileViewerViewModel4 = fileViewerView.viewModel;
                            if (fileViewerViewModel4 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                            } else {
                                fileViewerViewModel2 = fileViewerViewModel4;
                            }
                            if (Intrinsics.areEqual(fileViewerViewModel2.isImage().getValue(), Boolean.TRUE)) {
                                mediaUploaderRequestForUploadVideoshotToFacebook = MediaUploaderRequest.forUploadScreenshotToFacebook(Files.getNameWithoutExtension(filepath), facebookShareRequestForShareToMessengerThread, fBUserBlockingGet.getAccessToken(), "", "error");
                            } else {
                                mediaUploaderRequestForUploadVideoshotToFacebook = MediaUploaderRequest.forUploadVideoshotToFacebook(Files.getNameWithoutExtension(filepath), facebookShareRequestForShareToMessengerThread, fBUserBlockingGet.getAccessToken(), "", "error");
                            }
                            try {
                                Intent intent = new Intent();
                                intent.setComponent(new ComponentName(fileViewerView.HORIZON_PACKAGE_NAME, fileViewerView.HORIZON_MEDIA_UPLOADER_SERVICE_NAME));
                                intent.putExtra(fileViewerView.MEDIA_UPLOAD_REQUEST_KEY, mediaUploaderRequestForUploadVideoshotToFacebook);
                                intent.putExtra(fileViewerView.MEDIA_UPLOAD_RESULT_RECEIVER_KEY, new ParcelableCallbackReceiver(new MediaUploaderCallback() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$initializeSendToMyselfButton$1$1$1$1$1
                                    /* JADX WARN: Can't rename method to resolve collision */
                                    @Override // com.oculus.ipc.common.ParcelableCallbackReceiver.Callback
                                    public void onResult(@Nullable MediaUploaderResult mediaUploaderResult) throws Resources.NotFoundException {
                                        Resources resources = fileViewerPanelApp2.getContext().getResources();
                                        if ((mediaUploaderResult != null ? mediaUploaderResult.type : null) == MediaUploaderResult.MediaUploaderResultType.UPLOAD_TO_FACEBOOK_SUCCESS) {
                                            FileViewerView fileViewerView2 = fileViewerView;
                                            Context context = fileViewerPanelApp2.getContext();
                                            Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                                            String string = resources.getString(R.string.send_to_myself_success);
                                            Intrinsics.checkNotNullExpressionValue(string, "res.getString(R.string.send_to_myself_success)");
                                            fileViewerView2.showToast(context, "send_to_myself_success", string);
                                            return;
                                        }
                                        if ((mediaUploaderResult != null ? mediaUploaderResult.type : null) == MediaUploaderResult.MediaUploaderResultType.FAILURE) {
                                            FileViewerView fileViewerView3 = fileViewerView;
                                            Context context2 = fileViewerPanelApp2.getContext();
                                            Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                                            String string2 = resources.getString(R.string.send_to_myself_failure);
                                            Intrinsics.checkNotNullExpressionValue(string2, "res.getString(R.string.send_to_myself_failure)");
                                            fileViewerView3.showToast(context2, "send_to_myself_failure", string2);
                                            return;
                                        }
                                        FileViewerView fileViewerView4 = fileViewerView;
                                        Context context3 = fileViewerPanelApp2.getContext();
                                        Intrinsics.checkNotNullExpressionValue(context3, "panelApp.context");
                                        String string3 = resources.getString(R.string.send_to_myself_pending);
                                        Intrinsics.checkNotNullExpressionValue(string3, "res.getString(R.string.send_to_myself_pending)");
                                        fileViewerView4.showToast(context3, "send_to_myself_pending", string3);
                                    }
                                }).getReceiverForIPC());
                                CallerInfoHelper.attachCallerInfo(intent, fileViewerPanelApp2.getContext(), fileViewerView.getClass().getSimpleName() + ":startUploadMedia()");
                                fileViewerPanelApp2.getContext().startService(intent);
                            } catch (SecurityException e) {
                                Log.e(FileViewerView.TAG, "Unable to send file", e);
                            }
                        } catch (RuntimeException e2) {
                            Log.e(FileViewerView.TAG, "No linked account. Unable to send file", e2);
                        }
                    }
                }
            }
        });
    }

    public final boolean isBackNavigationEnabled() {
        FileViewerViewModel fileViewerViewModel = this.viewModel;
        if (fileViewerViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel = null;
        }
        return fileViewerViewModel.getBackNavigationEnabled();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(@Nullable String str) {
        FileViewerViewModel fileViewerViewModel = this.viewModel;
        if (fileViewerViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel = null;
        }
        fileViewerViewModel.setDeepLink(str);
        FileViewerViewModel fileViewerViewModel2 = this.viewModel;
        if (fileViewerViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel2 = null;
        }
        if (fileViewerViewModel2.getFilepath() == null) {
            FileViewerPanelApp fileViewerPanelApp = this.panelApp;
            if (fileViewerPanelApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                fileViewerPanelApp = null;
            }
            DialogManager dialogManager = fileViewerPanelApp.getDialogManager();
            DialogDefinitionCommon dialogDefinitionCommon = this.filePickerDialog;
            if (dialogDefinitionCommon == null) {
                Intrinsics.throwUninitializedPropertyAccessException("filePickerDialog");
                dialogDefinitionCommon = null;
            }
            dialogManager.showDialog(dialogDefinitionCommon);
        }
    }

    public final void onBackground() throws IllegalStateException {
        FileViewerViewBinding fileViewerViewBinding;
        if (this.useImmersivePlayer || (fileViewerViewBinding = this.oldBinding) == null) {
            return;
        }
        FileViewerViewModel fileViewerViewModel = this.viewModel;
        if (fileViewerViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel = null;
        }
        MediaPlayer mediaPlayer = fileViewerViewModel.getMediaPlayer();
        Companion companion = Companion;
        VideoView videoView = fileViewerViewBinding.videoView;
        Intrinsics.checkNotNullExpressionValue(videoView, "binding.videoView");
        if (companion.getIsVideoViewInPlayableState(videoView)) {
            boolean z = false;
            if (mediaPlayer != null && mediaPlayer.isPlaying()) {
                z = true;
            }
            if (z) {
                mediaPlayer.pause();
                FileViewerViewModel fileViewerViewModel2 = this.viewModel;
                if (fileViewerViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    fileViewerViewModel2 = null;
                }
                fileViewerViewModel2.setPausedOnBackground(true);
            }
        }
        Handler handler = this.oldHandler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
        }
    }

    public final void onForeground() throws IllegalStateException {
        FileViewerViewBinding fileViewerViewBinding;
        FileViewerPanelApp fileViewerPanelApp = this.panelApp;
        if (fileViewerPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            fileViewerPanelApp = null;
        }
        if (fileViewerPanelApp.getDialogManager().getDialogId() != null) {
            FileViewerViewModel fileViewerViewModel = this.viewModel;
            if (fileViewerViewModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel = null;
            }
            if (fileViewerViewModel.getFilepath() != null) {
                FileViewerPanelApp fileViewerPanelApp2 = this.panelApp;
                if (fileViewerPanelApp2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    fileViewerPanelApp2 = null;
                }
                fileViewerPanelApp2.getDialogManager().hideDialog();
            }
        }
        if (this.useImmersivePlayer || (fileViewerViewBinding = this.oldBinding) == null) {
            return;
        }
        FileViewerViewModel fileViewerViewModel2 = this.viewModel;
        if (fileViewerViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel2 = null;
        }
        MediaPlayer mediaPlayer = fileViewerViewModel2.getMediaPlayer();
        FileViewerViewModel fileViewerViewModel3 = this.viewModel;
        if (fileViewerViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel3 = null;
        }
        if (Intrinsics.areEqual(fileViewerViewModel3.isVideo().getValue(), Boolean.TRUE)) {
            Companion companion = Companion;
            OCTextView oCTextView = fileViewerViewBinding.timestamp;
            Intrinsics.checkNotNullExpressionValue(oCTextView, "binding.timestamp");
            VideoView videoView = fileViewerViewBinding.videoView;
            Intrinsics.checkNotNullExpressionValue(videoView, "binding.videoView");
            SeekBar seekBar = fileViewerViewBinding.scrubber;
            Intrinsics.checkNotNullExpressionValue(seekBar, "binding.scrubber");
            Handler handler = this.oldHandler;
            Intrinsics.checkNotNull(handler);
            companion.updateTimestamp(oCTextView, videoView, seekBar, handler);
            FileViewerViewModel fileViewerViewModel4 = this.viewModel;
            if (fileViewerViewModel4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel4 = null;
            }
            if (fileViewerViewModel4.isPausedOnBackground()) {
                Companion companion2 = Companion;
                VideoView videoView2 = fileViewerViewBinding.videoView;
                Intrinsics.checkNotNullExpressionValue(videoView2, "binding.videoView");
                if (companion2.getIsVideoViewInPlayableState(videoView2)) {
                    if ((mediaPlayer == null || mediaPlayer.isPlaying()) ? false : true) {
                        mediaPlayer.start();
                        FileViewerViewModel fileViewerViewModel5 = this.viewModel;
                        if (fileViewerViewModel5 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                            fileViewerViewModel5 = null;
                        }
                        fileViewerViewModel5.setPausedOnBackground(false);
                    }
                }
            }
        }
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    protected void onDestroyView() {
        JobKt__JobKt.cancel$default(getCoroutineContext(), null, 1, null);
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup, android.view.View
    protected void onLayout(boolean z, int i, int i2, int i3, int i4) {
        VideoView videoView;
        VideoView videoView2;
        VideoView videoView3;
        VideoView videoView4;
        VideoView videoView5;
        super.onLayout(z, i, i2, i3, i4);
        if (this.oldBinding == null || !z) {
            return;
        }
        FileViewerViewModel fileViewerViewModel = this.viewModel;
        if (fileViewerViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            fileViewerViewModel = null;
        }
        if (Intrinsics.areEqual(fileViewerViewModel.isVideo().getValue(), Boolean.TRUE)) {
            FileViewerViewModel fileViewerViewModel2 = this.viewModel;
            if (fileViewerViewModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                fileViewerViewModel2 = null;
            }
            if (fileViewerViewModel2.getFilepath() != null) {
                FileViewerViewBinding fileViewerViewBinding = this.oldBinding;
                if (fileViewerViewBinding != null && (videoView5 = fileViewerViewBinding.videoView) != null) {
                    videoView5.invalidate();
                }
                FileViewerViewBinding fileViewerViewBinding2 = this.oldBinding;
                if (fileViewerViewBinding2 != null && (videoView4 = fileViewerViewBinding2.videoView) != null) {
                    videoView4.stopPlayback();
                }
                FileViewerViewBinding fileViewerViewBinding3 = this.oldBinding;
                if (fileViewerViewBinding3 != null && (videoView3 = fileViewerViewBinding3.videoView) != null) {
                    FileViewerViewModel fileViewerViewModel3 = this.viewModel;
                    if (fileViewerViewModel3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                        fileViewerViewModel3 = null;
                    }
                    videoView3.setVideoPath(fileViewerViewModel3.getFilepath());
                }
                FileViewerViewModel fileViewerViewModel4 = this.viewModel;
                if (fileViewerViewModel4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    fileViewerViewModel4 = null;
                }
                if (fileViewerViewModel4.isManuallyPaused()) {
                    FileViewerViewBinding fileViewerViewBinding4 = this.oldBinding;
                    if (fileViewerViewBinding4 == null || (videoView2 = fileViewerViewBinding4.videoView) == null) {
                        return;
                    }
                    videoView2.pause();
                    return;
                }
                FileViewerViewBinding fileViewerViewBinding5 = this.oldBinding;
                if (fileViewerViewBinding5 == null || (videoView = fileViewerViewBinding5.videoView) == null) {
                    return;
                }
                videoView.start();
            }
        }
    }

    /* compiled from: FileViewerView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getMAX_VIDEO_SIZE_IN_BYTES$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getMIN_VIDEO_SIZE_IN_BYTES$annotations() {
        }

        private Companion() {
        }

        public final long getMIN_VIDEO_SIZE_IN_BYTES() {
            return FileViewerView.MIN_VIDEO_SIZE_IN_BYTES;
        }

        public final long getMAX_VIDEO_SIZE_IN_BYTES() {
            return FileViewerView.MAX_VIDEO_SIZE_IN_BYTES;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final DialogDefinitionCommon initializeFilePicker(final FileViewerViewModel fileViewerViewModel) {
            HashMap map = new HashMap();
            map.put("forcedCategory", MediaStoreFileLoader.FileCategoryFilter.MEDIA.name());
            DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.FILE_PICKER, map);
            dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeFilePicker$1
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) throws IOException {
                    Log.i(FileViewerView.TAG, "Got dialog action: " + dialogResult.getDialogAction());
                    JSONObject dialogResultJson = dialogResult.getDialogResultJson();
                    if (dialogResultJson != null) {
                        FileViewerViewModel fileViewerViewModel2 = fileViewerViewModel;
                        try {
                            String string = dialogResultJson.getJSONArray(DialogResult.DIALOG_SELECTED_LIST_ITEM_IDS_KEY).getString(0);
                            Intrinsics.checkNotNullExpressionValue(string, "{\n                val fi…String(0)\n              }");
                            try {
                                String filepath = new File(string).getCanonicalPath();
                                Intrinsics.checkNotNullExpressionValue(filepath, "filepath");
                                fileViewerViewModel2.setPathFromFilePicker(filepath);
                            } catch (IOException e) {
                                Log.e(FileViewerView.TAG, "Unable to assign the canonical file path", e);
                            }
                        } catch (JSONException e2) {
                            Log.i(FileViewerView.TAG, "No selected file", e2);
                        }
                    }
                    return true;
                }
            });
            return dialogDefinitionCommon;
        }

        @VisibleForTesting
        public final void initializeSharingButton(@NotNull final FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @Nullable final ImmersiveMediaView immersiveMediaView, @Nullable final VideoView videoView, @NotNull OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeSharingButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    int videoSharingError;
                    String filepath = viewModel.getFilepath();
                    if (filepath != null) {
                        if (Intrinsics.areEqual(viewModel.isVideo().getValue(), Boolean.TRUE) && (videoSharingError = FileViewerView.Companion.getVideoSharingError(viewModel.getSize())) != 0) {
                            Resources resources = panelApp.getContext().getResources();
                            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("file_viewer_share_video_size_error", resources.getString(videoSharingError), resources.getString(R.string.video_file_size_error));
                            dialogDefinitionCustom.setPrimaryButton(new DialogButtonPrimary("continue", resources.getString(R.string.dialog_action_ok)));
                            panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
                            return;
                        }
                        try {
                            Uri.Builder builderAppendQueryParameter = new Uri.Builder().appendQueryParameter("type", "user_media");
                            if (viewModel.getSource() != null) {
                                builderAppendQueryParameter.appendQueryParameter("source", viewModel.getSource());
                            }
                            JSONObject jSONObject = new JSONObject();
                            JSONObject jSONObject2 = new JSONObject();
                            jSONObject.put("mediaAttachment", jSONObject2);
                            FileViewerViewModel fileViewerViewModel = viewModel;
                            ImmersiveMediaView immersiveMediaView2 = immersiveMediaView;
                            VideoView videoView2 = videoView;
                            jSONObject2.put("path", filepath);
                            jSONObject2.put("type", Intrinsics.areEqual(fileViewerViewModel.isImage().getValue(), Boolean.TRUE) ? "IMAGE" : OCLivingRoomSupportedTypesEnum.VIDEO);
                            jSONObject2.put("name", Files.getNameWithoutExtension(filepath));
                            jSONObject2.put("size", fileViewerViewModel.getSize());
                            if (immersiveMediaView2 != null) {
                                VideoModule videoModule = immersiveMediaView2.getVideoModule();
                                if (videoModule != null && !videoModule.state().isNotPlayable()) {
                                    jSONObject2.put("duration", TimeUnit.MILLISECONDS.toSeconds(videoModule.progress().getSecond().intValue()));
                                }
                            } else if (videoView2 != null) {
                                MediaPlayer mediaPlayer = fileViewerViewModel.getMediaPlayer();
                                if (Intrinsics.areEqual(fileViewerViewModel.isVideo().getValue(), Boolean.TRUE) && FileViewerView.Companion.getIsVideoViewInPlayableState(videoView2) && mediaPlayer != null) {
                                    jSONObject2.put("duration", TimeUnit.MILLISECONDS.toSeconds(mediaPlayer.getDuration()));
                                }
                            }
                            builderAppendQueryParameter.appendQueryParameter("payload", jSONObject.toString());
                            FileViewerPanelApp fileViewerPanelApp = panelApp;
                            SystemUXRoute systemUXRoute = SystemUXRoute.SHARE_SHEET_V2;
                            Uri uriBuild = builderAppendQueryParameter.build();
                            Intrinsics.checkNotNullExpressionValue(uriBuild, "uriBuilder.build()");
                            fileViewerPanelApp.actionNavigate(systemUXRoute, uriBuild);
                            panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.SHARE_BUTTON);
                        } catch (JSONException e) {
                            Log.e(FileViewerView.TAG, "Unable to build payload for share sheet", e);
                        }
                    }
                }
            });
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final int getVideoSharingError(long j) {
            if (j < getMIN_VIDEO_SIZE_IN_BYTES()) {
                return R.string.video_file_too_small;
            }
            if (j > getMAX_VIDEO_SIZE_IN_BYTES()) {
                return R.string.video_file_too_large;
            }
            return 0;
        }

        @Deprecated(message = "Not use for ImmersiveIntegration")
        @VisibleForTesting
        public final void initializeImageView(@NotNull LifecycleOwner lifecycleOwner, @NotNull final FileViewerViewModel viewModel, @NotNull final SimpleDraweeView imageView, @NotNull final PipelineDraweeControllerBuilder draweeControllerBuilder) {
            Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(imageView, "imageView");
            Intrinsics.checkNotNullParameter(draweeControllerBuilder, "draweeControllerBuilder");
            viewModel.isImage().observe(lifecycleOwner, new Observer() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeImageView$isImageObserver$1
                @Override // androidx.lifecycle.Observer
                public /* bridge */ /* synthetic */ void onChanged(Object obj) {
                    onChanged(((Boolean) obj).booleanValue());
                }

                public final void onChanged(boolean z) {
                    String filepath = viewModel.getFilepath();
                    if (!z || filepath == null) {
                        return;
                    }
                    imageView.setController(draweeControllerBuilder.setImageRequest(ImageRequest.fromUri(Uri.fromFile(new File(filepath)))).build());
                }
            });
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final boolean getIsVideoViewInPlayableState(VideoView videoView) throws NoSuchMethodException, SecurityException {
            Method declaredMethod = VideoView.class.getDeclaredMethod("isInPlaybackState", new Class[0]);
            declaredMethod.setAccessible(true);
            return Intrinsics.areEqual(declaredMethod.invoke(videoView, new Object[0]), true);
        }

        @Deprecated(message = "Not use for ImmersiveIntegration")
        @VisibleForTesting
        public final void initializeVideoView(@NotNull final FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @NotNull final VideoView videoView, @NotNull final OCButton playbackButton, @NotNull final OCTextView timestamp, @NotNull final SeekBar scrubber, @NotNull final Handler handler) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(videoView, "videoView");
            Intrinsics.checkNotNullParameter(playbackButton, "playbackButton");
            Intrinsics.checkNotNullParameter(timestamp, "timestamp");
            Intrinsics.checkNotNullParameter(scrubber, "scrubber");
            Intrinsics.checkNotNullParameter(handler, "handler");
            viewModel.setManuallyPaused(false);
            viewModel.setCurrentVideoPosition(0);
            videoView.setOnPreparedListener(new MediaPlayer.OnPreparedListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeVideoView$1
                @Override // android.media.MediaPlayer.OnPreparedListener
                public final void onPrepared(MediaPlayer mediaPlayer) {
                    viewModel.setMediaPlayer(mediaPlayer);
                    if (!FileViewerView.Companion.getIsVideoViewInPlayableState(videoView) || mediaPlayer == null) {
                        return;
                    }
                    mediaPlayer.seekTo(viewModel.getCurrentVideoPosition(), 3);
                }
            });
            videoView.setOnErrorListener(new MediaPlayer.OnErrorListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeVideoView$2
                @Override // android.media.MediaPlayer.OnErrorListener
                public final boolean onError(@Nullable MediaPlayer mediaPlayer, int i, int i2) {
                    Log.e(FileViewerView.TAG, "Error playing video");
                    viewModel.setError();
                    return true;
                }
            });
            viewModel.isVideo().observe(panelApp, new Observer() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeVideoView$isVideoObserver$1
                @Override // androidx.lifecycle.Observer
                public /* bridge */ /* synthetic */ void onChanged(Object obj) {
                    onChanged(((Boolean) obj).booleanValue());
                }

                public final void onChanged(boolean z) {
                    String filepath = viewModel.getFilepath();
                    if (z && filepath != null) {
                        videoView.setVideoPath(filepath);
                        videoView.start();
                        playbackButton.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, panelApp.getContext().getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_pause_filled_24, null), (Drawable) null, (Drawable) null);
                        FileViewerView.Companion.updateTimestamp(timestamp, videoView, scrubber, handler);
                        return;
                    }
                    videoView.stopPlayback();
                    handler.removeCallbacksAndMessages(null);
                }
            });
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Deprecated(message = "Not use for ImmersiveIntegration")
        public final void updateTimestamp(final OCTextView oCTextView, final VideoView videoView, final SeekBar seekBar, final Handler handler) {
            String durationString = getDurationString(videoView.getCurrentPosition());
            String durationString2 = getDurationString(videoView.getDuration());
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Object[] objArr = {durationString, durationString2};
            String str = String.format(Locale.getDefault(), "%s/%s", Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
            oCTextView.setText(str);
            seekBar.setMax(videoView.getDuration());
            seekBar.setProgress(videoView.getCurrentPosition(), true);
            handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$updateTimestamp$1
                @Override // java.lang.Runnable
                public final void run() {
                    FileViewerView.Companion.updateTimestamp(oCTextView, videoView, seekBar, handler);
                }
            }, FileViewerView.TIMESTAMP_UPDATE_INTERVAL);
        }

        private final String getDurationString(long j) {
            long minutes = TimeUnit.MILLISECONDS.toMinutes(j);
            long seconds = TimeUnit.MILLISECONDS.toSeconds(j) - (60 * minutes);
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Locale locale = Locale.getDefault();
            Object[] objArr = {Long.valueOf(minutes), Long.valueOf(seconds)};
            String str = String.format(locale, "%d:%02d", Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
            return str;
        }

        @Deprecated(message = "Not use for ImmersiveIntegration")
        @VisibleForTesting
        public final void initializeVideoPlaybackButton(@NotNull final FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @NotNull final VideoView videoView, @NotNull final OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(videoView, "videoView");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeVideoPlaybackButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MediaPlayer mediaPlayer = viewModel.getMediaPlayer();
                    Resources resources = panelApp.getContext().getResources();
                    if (mediaPlayer != null) {
                        viewModel.setCurrentVideoPosition(videoView.getCurrentPosition());
                        boolean zIsPlaying = videoView.isPlaying();
                        if (zIsPlaying) {
                            viewModel.setManuallyPaused(true);
                            videoView.pause();
                            button.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, resources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_play_filled_24, null), (Drawable) null, (Drawable) null);
                        } else {
                            viewModel.setManuallyPaused(false);
                            videoView.start();
                            button.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, resources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_pause_filled_24, null), (Drawable) null, (Drawable) null);
                        }
                        panelApp.getLogger().logToggleButton(FileViewerLogger.ClickEventButtonId.PLAY_BUTTON, zIsPlaying);
                    }
                }
            });
        }

        @Deprecated(message = "Not use for ImmersiveIntegration")
        @VisibleForTesting
        public final void initializeVolumeButton(@NotNull final FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @NotNull final OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeVolumeButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    int i;
                    boolean zIsMuted = viewModel.isMuted();
                    viewModel.setMuted(!zIsMuted);
                    OCButton oCButton = button;
                    Resources resources = panelApp.getContext().getResources();
                    if (zIsMuted) {
                        i = com.oculus.common.ocui.R.drawable.oc_icon_volume_on_filled_24;
                    } else {
                        i = com.oculus.common.ocui.R.drawable.oc_icon_volume_off_filled_24;
                    }
                    oCButton.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, resources.getDrawable(i, null), (Drawable) null, (Drawable) null);
                    panelApp.getLogger().logToggleButton(FileViewerLogger.ClickEventButtonId.VOLUME_BUTTON, zIsMuted);
                }
            });
        }

        @Deprecated(message = "Not use for ImmersiveIntegration")
        @VisibleForTesting
        public final void initializeScrubber(@NotNull final FileViewerPanelApp panelApp, @NotNull final FileViewerViewModel viewModel, @NotNull final VideoView videoView, @NotNull final SeekBar scrubber) throws Resources.NotFoundException {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(videoView, "videoView");
            Intrinsics.checkNotNullParameter(scrubber, "scrubber");
            final int integer = panelApp.getContext().getResources().getInteger(com.oculus.common.ocui.R.integer.ocanimation_fast2);
            scrubber.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeScrubber$1
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(@NotNull View view, @NotNull MotionEvent event) {
                    Intrinsics.checkNotNullParameter(view, "view");
                    Intrinsics.checkNotNullParameter(event, "event");
                    int actionMasked = event.getActionMasked();
                    if (actionMasked == 9) {
                        panelApp.getOcEventHandler().onButtonEnter();
                        view.setHovered(true);
                        Animation animation = scrubber.getAnimation();
                        if (animation != null) {
                            animation.cancel();
                        }
                        scrubber.animate().scaleY(1.5f).setInterpolator(new AccelerateDecelerateInterpolator()).setDuration(integer);
                    } else if (actionMasked == 10) {
                        view.setHovered(false);
                        Animation animation2 = scrubber.getAnimation();
                        if (animation2 != null) {
                            animation2.cancel();
                        }
                        scrubber.animate().scaleY(1.0f).setInterpolator(new AccelerateDecelerateInterpolator()).setDuration(integer);
                    }
                    return false;
                }
            });
            scrubber.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeScrubber$2
                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                public void onStopTrackingTouch(@NotNull SeekBar seekBar) {
                    Intrinsics.checkNotNullParameter(seekBar, "seekBar");
                }

                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                public void onProgressChanged(@NotNull SeekBar seekBar, int i, boolean z) {
                    Intrinsics.checkNotNullParameter(seekBar, "seekBar");
                    if (z || !viewModel.isManuallyPaused()) {
                        viewModel.setCurrentVideoPosition(videoView.getCurrentPosition());
                    }
                    if (z) {
                        MediaPlayer mediaPlayer = viewModel.getMediaPlayer();
                        if (!FileViewerView.Companion.getIsVideoViewInPlayableState(videoView) || mediaPlayer == null) {
                            return;
                        }
                        mediaPlayer.seekTo(i, 3);
                    }
                }

                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                public void onStartTrackingTouch(@NotNull SeekBar seekBar) {
                    Intrinsics.checkNotNullParameter(seekBar, "seekBar");
                    panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.VIDEO_SCRUBBER);
                }
            });
        }

        @VisibleForTesting
        public final void initializeFilePickerButton(@NotNull final FileViewerPanelApp panelApp, @NotNull final DialogDefinitionCommon filePickerDialog, @NotNull OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(filePickerDialog, "filePickerDialog");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeFilePickerButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    panelApp.getDialogManager().showDialog(filePickerDialog);
                    panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.FILE_PICKER_BUTTON);
                }
            });
        }

        @VisibleForTesting
        public final void initializeBackButton(@NotNull final FileViewerPanelApp panelApp, @NotNull OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeBackButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    panelApp.quit();
                    panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.BACK_BUTTON);
                }
            });
        }

        @VisibleForTesting
        public final void initializeOpenSharePanelButton(@NotNull final FileViewerPanelApp panelApp, @NotNull OCButton button) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(button, "button");
            button.setEventHandler(panelApp.getOcEventHandler());
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.fileviewer.FileViewerView$Companion$initializeOpenSharePanelButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    FileViewerPanelApp fileViewerPanelApp = panelApp;
                    SystemUXRoute systemUXRoute = SystemUXRoute.SHARING;
                    Uri EMPTY = Uri.EMPTY;
                    Intrinsics.checkNotNullExpressionValue(EMPTY, "EMPTY");
                    fileViewerPanelApp.actionNavigate(systemUXRoute, EMPTY);
                    panelApp.getLogger().logButtonClick(FileViewerLogger.ClickEventButtonId.OPEN_SHARE_PANEL);
                }
            });
        }
    }
}
