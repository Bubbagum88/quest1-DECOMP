package com.oculus.video;

import X.AbstractC12420xJ;
import X.AnonymousClass000;
import X.C0UD;
import X.C0w0;
import X.C0xB;
import X.C12340ws;
import X.C12360wu;
import X.C12450xO;
import X.EnumC12350wt;
import X.EnumC12390xD;
import X.InterfaceC01550Fe;
import X.InterfaceC12380wx;
import X.InterfaceC12550xa;
import com.oculus.video.MediaApp;
import com.oculus.video.controller.LightLiveData;
import com.oculus.vrshell.panels.InputFrame;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initActionBtn$1", f = "ImmersiveMediaView.kt", i = {}, l = {221}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initActionBtn$1 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public final /* synthetic */ MediaApp.Bridge $bridge;
    public int label;
    public final /* synthetic */ ImmersiveMediaView this$0;

    @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initActionBtn$1$1", f = "ImmersiveMediaView.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.video.ImmersiveMediaView$initActionBtn$1$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC12420xJ implements InterfaceC01550Fe {
        public /* synthetic */ Object L$0;
        public int label;
        public final /* synthetic */ ImmersiveMediaView this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(ImmersiveMediaView immersiveMediaView, InterfaceC12550xa interfaceC12550xa) {
            super(2, interfaceC12550xa);
            this.this$0 = immersiveMediaView;
        }

        @Override // X.AbstractC12590xh
        public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
            AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.this$0, interfaceC12550xa);
            anonymousClass1.L$0 = obj;
            return anonymousClass1;
        }

        @Override // X.InterfaceC01550Fe
        public final Object invoke(InputFrame inputFrame, InterfaceC12550xa interfaceC12550xa) {
            return ((AnonymousClass1) create(inputFrame, interfaceC12550xa)).invokeSuspend(C0UD.A00);
        }

        @Override // X.AbstractC12590xh
        public final Object invokeSuspend(Object obj) {
            LightLiveData lightLiveData;
            boolean z;
            if (this.label != 0) {
                throw AnonymousClass000.A0G("call to 'resume' before 'invoke' with coroutine");
            }
            C12360wu.A00(obj);
            InputFrame inputFrame = (InputFrame) this.L$0;
            ImmersiveMediaView.updateHideTimer$default(this.this$0, null, 1, null);
            boolean isCursorInside = inputFrame.isCursorInside();
            ImmersiveMediaView immersiveMediaView = this.this$0;
            if (isCursorInside) {
                if (!immersiveMediaView.isControlsVisible) {
                    lightLiveData = immersiveMediaView.getControlsViewModel().isControlsVisible;
                    z = true;
                }
                return C0UD.A00;
            }
            lightLiveData = immersiveMediaView.getControlsViewModel().isControlsVisible;
            z = Boolean.valueOf(!this.this$0.isControlsVisible);
            lightLiveData.postValue(z);
            return C0UD.A00;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initActionBtn$1(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.$bridge = bridge;
        this.this$0 = immersiveMediaView;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new ImmersiveMediaView$initActionBtn$1(this.$bridge, this.this$0, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return ((ImmersiveMediaView$initActionBtn$1) create(c0w0, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        EnumC12350wt enumC12350wt = EnumC12350wt.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            final C12450xO c12450xO = new C12450xO(C12340ws.A00, EnumC12390xD.SUSPEND, this.$bridge.actionButtonChannel);
            final AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.this$0, null);
            C0xB c0xB = new C0xB() { // from class: X.0x9
                @Override // X.C0xB
                public final Object collect(InterfaceC12380wx interfaceC12380wx, InterfaceC12550xa interfaceC12550xa) {
                    Object collect = c12450xO.collect(new C0xH(anonymousClass1, interfaceC12380wx), interfaceC12550xa);
                    return collect != EnumC12350wt.COROUTINE_SUSPENDED ? C0UD.A00 : collect;
                }
            };
            this.label = 1;
            Object collect = c0xB.collect(new InterfaceC12380wx() { // from class: X.0xA
                @Override // X.InterfaceC12380wx
                public final Object emit(Object obj2, InterfaceC12550xa interfaceC12550xa) {
                    return C0UD.A00;
                }
            }, this);
            if (collect != enumC12350wt) {
                collect = C0UD.A00;
            }
            if (collect == enumC12350wt) {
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
