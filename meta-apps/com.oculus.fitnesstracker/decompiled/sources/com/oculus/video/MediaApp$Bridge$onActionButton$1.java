package com.oculus.video;

import X.AbstractC12420xJ;
import X.AnonymousClass000;
import X.C0UD;
import X.C0w0;
import X.C12360wu;
import X.EnumC12350wt;
import X.InterfaceC01550Fe;
import X.InterfaceC12550xa;
import X.InterfaceC12760y1;
import com.oculus.video.MediaApp;
import com.oculus.vrshell.panels.InputFrame;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.MediaApp$Bridge$onActionButton$1", f = "MediaApp.kt", i = {}, l = {138}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MediaApp$Bridge$onActionButton$1 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public final /* synthetic */ InputFrame $tmp;
    public int label;
    public final /* synthetic */ MediaApp.Bridge this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaApp$Bridge$onActionButton$1(MediaApp.Bridge bridge, InputFrame inputFrame, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.this$0 = bridge;
        this.$tmp = inputFrame;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new MediaApp$Bridge$onActionButton$1(this.this$0, this.$tmp, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return ((MediaApp$Bridge$onActionButton$1) create(c0w0, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        EnumC12350wt enumC12350wt = EnumC12350wt.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            InterfaceC12760y1 interfaceC12760y1 = this.this$0.inputChannel;
            InputFrame inputFrame = this.$tmp;
            this.label = 1;
            if (interfaceC12760y1.A7I(inputFrame, this) == enumC12350wt) {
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
