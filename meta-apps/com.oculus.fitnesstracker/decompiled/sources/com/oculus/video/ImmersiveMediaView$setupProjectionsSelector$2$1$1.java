package com.oculus.video;

import X.AbstractC12420xJ;
import X.AnonymousClass000;
import X.C0U5;
import X.C0UD;
import X.C0w0;
import X.C12360wu;
import X.EnumC12350wt;
import X.InterfaceC01550Fe;
import X.InterfaceC12550xa;
import com.oculus.video.MediaConstants;
import com.oculus.video.util.ProjectionDetection;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$setupProjectionsSelector$2$1$1", f = "ImmersiveMediaView.kt", i = {}, l = {308}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ImmersiveMediaView$setupProjectionsSelector$2$1$1 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public final /* synthetic */ String $path;
    public final /* synthetic */ MediaConstants.Projection $selected;
    public int label;
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$setupProjectionsSelector$2$1$1(String str, ImmersiveMediaView immersiveMediaView, MediaConstants.Projection projection, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.$path = str;
        this.this$0 = immersiveMediaView;
        this.$selected = projection;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new ImmersiveMediaView$setupProjectionsSelector$2$1$1(this.$path, this.this$0, this.$selected, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return ((ImmersiveMediaView$setupProjectionsSelector$2$1$1) create(c0w0, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        EnumC12350wt enumC12350wt = EnumC12350wt.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            ProjectionDetection projectionDetection = ProjectionDetection.INSTANCE;
            String str = this.$path;
            boolean A1T = AnonymousClass000.A1T(this.this$0.videoModule);
            MediaConstants.Projection projection = this.$selected;
            if (projection == null) {
                C0U5.A06("INSTANCE_FIELD");
                throw null;
            }
            this.label = 1;
            if (projectionDetection.safeProjection(str, A1T, projection, this) == enumC12350wt) {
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
