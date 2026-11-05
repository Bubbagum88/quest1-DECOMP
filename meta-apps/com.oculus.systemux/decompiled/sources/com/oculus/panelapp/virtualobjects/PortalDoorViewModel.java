package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.Log;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelKt;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PortalDoorViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PortalDoorViewModel extends ViewModel {
    private final String TAG;

    @NotNull
    private final MutableLiveData<String> _actionButtonText;

    @NotNull
    private final MutableLiveData<App> _portalAppListener;

    @NotNull
    private final MutableLiveData<Boolean> _showActionButton;

    @NotNull
    private final MutableLiveData<Boolean> _showEmptyView;

    @NotNull
    private final MutableLiveData<Boolean> _showProgressBar;

    @NotNull
    private final MutableLiveData<Boolean> _showStatusMessage;

    @NotNull
    private final LiveData<String> actionButtonText;

    @NotNull
    private final Context context;

    @Nullable
    private OVRLibrary.OnChangeListener libraryOnChangeListener;

    @NotNull
    private final LiveData<App> portalAppListener;

    @NotNull
    private final LiveData<Boolean> showActionButton;

    @NotNull
    private final LiveData<Boolean> showEmptyView;

    @NotNull
    private final LiveData<Boolean> showProgressBar;

    @NotNull
    private final LiveData<Boolean> showStatusMessage;

    public PortalDoorViewModel(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this._showActionButton = new MutableLiveData<>(false);
        this.showActionButton = this._showActionButton;
        this._showEmptyView = new MutableLiveData<>(false);
        this.showEmptyView = this._showEmptyView;
        this._showStatusMessage = new MutableLiveData<>(false);
        this.showStatusMessage = this._showStatusMessage;
        this._actionButtonText = new MutableLiveData<>("Download");
        this.actionButtonText = this._actionButtonText;
        this._showProgressBar = new MutableLiveData<>(false);
        this.showProgressBar = this._showProgressBar;
        this._portalAppListener = new MutableLiveData<>();
        this.portalAppListener = this._portalAppListener;
        this.TAG = PortalDoorViewModel.class.getSimpleName();
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final LiveData<Boolean> getShowActionButton() {
        return this.showActionButton;
    }

    @NotNull
    public final LiveData<Boolean> getShowEmptyView() {
        return this.showEmptyView;
    }

    @NotNull
    public final LiveData<Boolean> getShowStatusMessage() {
        return this.showStatusMessage;
    }

    @NotNull
    public final LiveData<String> getActionButtonText() {
        return this.actionButtonText;
    }

    @NotNull
    public final LiveData<Boolean> getShowProgressBar() {
        return this.showProgressBar;
    }

    @NotNull
    public final LiveData<App> getPortalAppListener() {
        return this.portalAppListener;
    }

    @Nullable
    public final OVRLibrary.OnChangeListener getLibraryOnChangeListener() {
        return this.libraryOnChangeListener;
    }

    public final void setLibraryOnChangeListener(@Nullable OVRLibrary.OnChangeListener onChangeListener) {
        this.libraryOnChangeListener = onChangeListener;
    }

    /* compiled from: PortalDoorViewModel.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$updateCurrentAppState$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.virtualobjects.PortalDoorViewModel$updateCurrentAppState$1, reason: invalid class name and case insensitive filesystem */
    static final class C02611 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ String $packageName;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        C02611(String str, Continuation<? super C02611> continuation) {
            super(2, continuation);
            this.$packageName = str;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return PortalDoorViewModel.this.new C02611(this.$packageName, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((C02611) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            IntrinsicsKt.getCOROUTINE_SUSPENDED();
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(PortalDoorViewModel.this.getContext(), this.$packageName);
            if (application_BLOCKING != null) {
                PortalDoorViewModel portalDoorViewModel = PortalDoorViewModel.this;
                BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(portalDoorViewModel), Dispatchers.getMain(), null, new PortalDoorViewModel$updateCurrentAppState$1$1$1(portalDoorViewModel, application_BLOCKING, null), 2, null);
            }
            return Unit.INSTANCE;
        }
    }

    public final void updateCurrentAppState(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(this), Dispatchers.getIO(), null, new C02611(packageName, null), 2, null);
    }

    @Nullable
    public final OVRLibrary.OnChangeListener createChangeListener(@NotNull final String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        this.libraryOnChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorViewModel.createChangeListener.1

            /* compiled from: PortalDoorViewModel.kt */
            @Metadata
            @DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$createChangeListener$1$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
            /* renamed from: com.oculus.panelapp.virtualobjects.PortalDoorViewModel$createChangeListener$1$1, reason: invalid class name and collision with other inner class name */
            static final class C00361 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
                final /* synthetic */ String $packageName;
                int label;
                final /* synthetic */ PortalDoorViewModel this$0;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                C00361(PortalDoorViewModel portalDoorViewModel, String str, Continuation<? super C00361> continuation) {
                    super(2, continuation);
                    this.this$0 = portalDoorViewModel;
                    this.$packageName = str;
                }

                @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                @NotNull
                public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
                    return new C00361(this.this$0, this.$packageName, continuation);
                }

                @Override // kotlin.jvm.functions.Function2
                @Nullable
                public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
                    return ((C00361) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
                }

                @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                @Nullable
                public final Object invokeSuspend(@NotNull Object obj) {
                    IntrinsicsKt.getCOROUTINE_SUSPENDED();
                    if (this.label != 0) {
                        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                    }
                    ResultKt.throwOnFailure(obj);
                    BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(this.this$0), Dispatchers.getMain(), null, new C00371(this.this$0, LibraryApiUtil.getApplication_BLOCKING(this.this$0.getContext(), this.$packageName), null), 2, null);
                    return Unit.INSTANCE;
                }

                /* compiled from: PortalDoorViewModel.kt */
                @Metadata
                @DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$createChangeListener$1$1$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
                /* renamed from: com.oculus.panelapp.virtualobjects.PortalDoorViewModel$createChangeListener$1$1$1, reason: invalid class name and collision with other inner class name */
                static final class C00371 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
                    final /* synthetic */ App $app;
                    int label;
                    final /* synthetic */ PortalDoorViewModel this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    C00371(PortalDoorViewModel portalDoorViewModel, App app, Continuation<? super C00371> continuation) {
                        super(2, continuation);
                        this.this$0 = portalDoorViewModel;
                        this.$app = app;
                    }

                    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                    @NotNull
                    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
                        return new C00371(this.this$0, this.$app, continuation);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    @Nullable
                    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
                        return ((C00371) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
                    }

                    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                    @Nullable
                    public final Object invokeSuspend(@NotNull Object obj) {
                        IntrinsicsKt.getCOROUTINE_SUSPENDED();
                        if (this.label != 0) {
                            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                        }
                        ResultKt.throwOnFailure(obj);
                        this.this$0._portalAppListener.setValue(this.$app);
                        return Unit.INSTANCE;
                    }
                }
            }

            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str) {
                if (Intrinsics.areEqual(str, packageName)) {
                    BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(this), Dispatchers.getIO(), null, new C00361(this, packageName, null), 2, null);
                }
            }
        };
        return this.libraryOnChangeListener;
    }

    /* compiled from: PortalDoorViewModel.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$downloadApp$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.virtualobjects.PortalDoorViewModel$downloadApp$1, reason: invalid class name and case insensitive filesystem */
    static final class C02601 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ String $packageName;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        C02601(String str, Continuation<? super C02601> continuation) {
            super(2, continuation);
            this.$packageName = str;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return PortalDoorViewModel.this.new C02601(this.$packageName, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((C02601) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            IntrinsicsKt.getCOROUTINE_SUSPENDED();
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            Context context = PortalDoorViewModel.this.getContext();
            final String str = this.$packageName;
            final PortalDoorViewModel portalDoorViewModel = PortalDoorViewModel.this;
            LibraryApiUtil.downloadAndInstallPackage_BLOCKING(context, str, new InstallerCallback() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorViewModel.downloadApp.1.1
                @Override // com.oculus.library.model.InstallerCallback
                public final void onInstallerResult(InstallerResult installerResult) {
                    portalDoorViewModel._showProgressBar.setValue(false);
                    if (installerResult.isSuccess()) {
                        Log.v(portalDoorViewModel.TAG, "Successfully downloaded " + str);
                    }
                }
            });
            return Unit.INSTANCE;
        }
    }

    public final void downloadApp(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(this), Dispatchers.getIO(), null, new C02601(packageName, null), 2, null);
        showDownloadInProgress();
    }

    /* compiled from: PortalDoorViewModel.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$cancelDownload$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.virtualobjects.PortalDoorViewModel$cancelDownload$1, reason: invalid class name */
    static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ String $packageName;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass1(String str, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$packageName = str;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return PortalDoorViewModel.this.new AnonymousClass1(this.$packageName, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            IntrinsicsKt.getCOROUTINE_SUSPENDED();
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            LibraryApiUtil.cancelDownloadPackage_BLOCKING(PortalDoorViewModel.this.getContext(), this.$packageName);
            return Unit.INSTANCE;
        }
    }

    public final void cancelDownload(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        BuildersKt__Builders_commonKt.launch$default(ViewModelKt.getViewModelScope(this), Dispatchers.getIO(), null, new AnonymousClass1(packageName, null), 2, null);
        this._showProgressBar.setValue(false);
    }

    public final void handleError() {
        this._showEmptyView.setValue(true);
    }

    public final void showNavigatePackage() {
        this._showStatusMessage.setValue(false);
        this._showActionButton.setValue(true);
        this._showEmptyView.setValue(false);
        this._actionButtonText.setValue("GO!");
    }

    public final void showDownloadOption() {
        this._showStatusMessage.setValue(true);
        this._showActionButton.setValue(true);
        this._showEmptyView.setValue(false);
        this._actionButtonText.setValue("Download");
    }

    public final void showDownloadInProgress() {
        this._showStatusMessage.setValue(true);
        this._showProgressBar.setValue(true);
        this._showActionButton.setValue(true);
        this._showEmptyView.setValue(false);
        this._actionButtonText.setValue("Cancel");
    }

    public final void showInstallingInProgress() {
        this._showStatusMessage.setValue(true);
        this._showActionButton.setValue(false);
    }
}
