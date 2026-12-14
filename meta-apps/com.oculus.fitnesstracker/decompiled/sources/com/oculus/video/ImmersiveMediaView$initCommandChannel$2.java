package com.oculus.video;

import X.AbstractC12420xJ;
import X.AnonymousClass000;
import X.C0U5;
import X.C0UD;
import X.C0vY;
import X.C0w0;
import X.C12340ws;
import X.C12360wu;
import X.C12450xO;
import X.EnumC12350wt;
import X.EnumC12390xD;
import X.InterfaceC01550Fe;
import X.InterfaceC12380wx;
import X.InterfaceC12550xa;
import com.oculus.ocui.OCTextView;
import com.oculus.video.MediaApp;
import com.oculus.video.VideoModule;
import com.oculus.video.controller.MediaViewBinding;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$2", f = "ImmersiveMediaView.kt", i = {}, l = {251}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initCommandChannel$2 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public final /* synthetic */ MediaApp.Bridge $bridge;
    public int label;
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initCommandChannel$2(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.$bridge = bridge;
        this.this$0 = immersiveMediaView;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new ImmersiveMediaView$initCommandChannel$2(this.$bridge, this.this$0, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return ((ImmersiveMediaView$initCommandChannel$2) create(c0w0, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        EnumC12350wt enumC12350wt = EnumC12350wt.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            C12450xO c12450xO = new C12450xO(C12340ws.A00, EnumC12390xD.SUSPEND, this.$bridge.videoStatusChannel);
            final ImmersiveMediaView immersiveMediaView = this.this$0;
            InterfaceC12380wx interfaceC12380wx = new InterfaceC12380wx() { // from class: com.oculus.video.ImmersiveMediaView$initCommandChannel$2.1
                @Override // X.InterfaceC12380wx
                public final Object emit(VideoModule.VideoStatus videoStatus, InterfaceC12550xa interfaceC12550xa) {
                    String durationString;
                    VideoModule videoModule = ImmersiveMediaView.this.videoModule;
                    if (videoModule != null) {
                        videoModule.statusChanged(videoStatus);
                        C0vY progress = videoModule.progress();
                        int A06 = AnonymousClass000.A06(progress.first);
                        int A062 = AnonymousClass000.A06(progress.second);
                        MediaViewBinding mediaViewBinding = ImmersiveMediaView.this.binding;
                        if (mediaViewBinding != null) {
                            if (mediaViewBinding.progressBar.getMax() != A062) {
                                MediaViewBinding mediaViewBinding2 = ImmersiveMediaView.this.binding;
                                if (mediaViewBinding2 != null) {
                                    mediaViewBinding2.progressBar.setMax(A062);
                                }
                            }
                            MediaViewBinding mediaViewBinding3 = ImmersiveMediaView.this.binding;
                            if (mediaViewBinding3 != null) {
                                if (mediaViewBinding3.progressBar.getProgress() != A06) {
                                    ImmersiveMediaView immersiveMediaView2 = ImmersiveMediaView.this;
                                    if (!immersiveMediaView2.isBarDragging) {
                                        MediaViewBinding mediaViewBinding4 = immersiveMediaView2.binding;
                                        if (mediaViewBinding4 != null) {
                                            mediaViewBinding4.progressBar.setProgress(A06);
                                        }
                                    }
                                }
                                ImmersiveMediaView.this.getControlsViewModel().isVideoPlaying.setValue(Boolean.valueOf(videoModule.status.state.isPlaying()));
                                ImmersiveMediaView.this.getControlsViewModel().isMuted.setValue(Boolean.valueOf(videoModule.status.muted));
                                ImmersiveMediaView immersiveMediaView3 = ImmersiveMediaView.this;
                                MediaViewBinding mediaViewBinding5 = immersiveMediaView3.binding;
                                if (mediaViewBinding5 != null) {
                                    OCTextView oCTextView = mediaViewBinding5.timestamp;
                                    durationString = immersiveMediaView3.getDurationString(A062 - A06);
                                    oCTextView.setText(durationString);
                                }
                            }
                        }
                        C0U5.A07("binding");
                        throw null;
                    }
                    return C0UD.A00;
                }
            };
            this.label = 1;
            if (c12450xO.collect(interfaceC12380wx, this) == enumC12350wt) {
                return enumC12350wt;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0G("call to 'resume' before 'invoke' with coroutine");
            }
            C12360wu.A00(obj);
        }
        return C0UD.A00;
    }
}
