package com.oculus.panelapp.fileviewer;

import android.content.res.Resources;
import com.oculus.panelapp.fileviewer.model.FileViewerViewModel;
import com.oculus.video.ImmersiveMediaView;
import com.oculus.video.MediaConstants;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FileViewerView.kt */
@Metadata
@DebugMetadata(c = "com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$1$1$1", f = "FileViewerView.kt", l = {173}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class FileViewerView$initImmersiveMedia$1$1$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final /* synthetic */ String $fullFilePath;
    final /* synthetic */ ImmersiveMediaView $immersiveView;
    final /* synthetic */ FileViewerViewModel $viewModel;
    private /* synthetic */ Object L$0;
    int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    FileViewerView$initImmersiveMedia$1$1$1(ImmersiveMediaView immersiveMediaView, String str, FileViewerViewModel fileViewerViewModel, Continuation<? super FileViewerView$initImmersiveMedia$1$1$1> continuation) {
        super(2, continuation);
        this.$immersiveView = immersiveMediaView;
        this.$fullFilePath = str;
        this.$viewModel = fileViewerViewModel;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        FileViewerView$initImmersiveMedia$1$1$1 fileViewerView$initImmersiveMedia$1$1$1 = new FileViewerView$initImmersiveMedia$1$1$1(this.$immersiveView, this.$fullFilePath, this.$viewModel, continuation);
        fileViewerView$initImmersiveMedia$1$1$1.L$0 = obj;
        return fileViewerView$initImmersiveMedia$1$1$1;
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((FileViewerView$initImmersiveMedia$1$1$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineScope coroutineScope;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope2 = (CoroutineScope) this.L$0;
            this.L$0 = coroutineScope2;
            this.label = 1;
            Object objDetectProjection = this.$immersiveView.detectProjection(this.$fullFilePath, this.$viewModel.getMetadata(), this);
            if (objDetectProjection == coroutine_suspended) {
                return coroutine_suspended;
            }
            coroutineScope = coroutineScope2;
            obj = objDetectProjection;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            coroutineScope = (CoroutineScope) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        MediaConstants.Projection projection = (MediaConstants.Projection) obj;
        if (projection != null) {
            BuildersKt__Builders_commonKt.launch$default(coroutineScope, Dispatchers.getMain(), null, new AnonymousClass1(this.$immersiveView, projection, null), 2, null);
        }
        return Unit.INSTANCE;
    }

    /* compiled from: FileViewerView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$1$1$1$1", f = "FileViewerView.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.panelapp.fileviewer.FileViewerView$initImmersiveMedia$1$1$1$1, reason: invalid class name */
    static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ ImmersiveMediaView $immersiveView;
        final /* synthetic */ MediaConstants.Projection $projection;
        int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass1(ImmersiveMediaView immersiveMediaView, MediaConstants.Projection projection, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$immersiveView = immersiveMediaView;
            this.$projection = projection;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.$immersiveView, this.$projection, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) throws Resources.NotFoundException {
            IntrinsicsKt.getCOROUTINE_SUSPENDED();
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            this.$immersiveView.forceProjection(this.$projection);
            return Unit.INSTANCE;
        }
    }
}
