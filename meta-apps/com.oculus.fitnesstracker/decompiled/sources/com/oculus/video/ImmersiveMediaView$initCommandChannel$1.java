package com.oculus.video;

import X.AbstractC12420xJ;
import X.AbstractC12690xt;
import X.AbstractC12810y6;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0U5;
import X.C0UA;
import X.C0UD;
import X.C0vf;
import X.C0w0;
import X.C0xB;
import X.C12340ws;
import X.C12360wu;
import X.C12450xO;
import X.C12460xP;
import X.C12870yD;
import X.EnumC12350wt;
import X.EnumC12390xD;
import X.InterfaceC01550Fe;
import X.InterfaceC12380wx;
import X.InterfaceC12410xG;
import X.InterfaceC12550xa;
import X.InterfaceC13150yn;
import com.oculus.video.MediaApp;
import com.oculus.video.MediaConstants;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$1", f = "ImmersiveMediaView.kt", i = {}, l = {233}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initCommandChannel$1 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public final /* synthetic */ MediaApp.Bridge $bridge;
    public int label;
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initCommandChannel$1(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.$bridge = bridge;
        this.this$0 = immersiveMediaView;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new ImmersiveMediaView$initCommandChannel$1(this.$bridge, this.this$0, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return ((ImmersiveMediaView$initCommandChannel$1) create(c0w0, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        EnumC12350wt enumC12350wt = EnumC12350wt.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            InterfaceC12410xG interfaceC12410xG = this.$bridge.commandChannel;
            C12340ws c12340ws = C12340ws.A00;
            EnumC12390xD enumC12390xD = EnumC12390xD.SUSPEND;
            final C12450xO c12450xO = new C12450xO(c12340ws, enumC12390xD, interfaceC12410xG);
            C0xB c0xB = new C0xB() { // from class: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1

                /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2, reason: invalid class name */
                public final class AnonymousClass2 implements InterfaceC12380wx, C0UA {
                    public final /* synthetic */ InterfaceC12380wx $this_unsafeFlow;

                    @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2", f = "ImmersiveMediaView.kt", i = {}, l = {223}, m = "emit", n = {}, s = {})
                    /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1, reason: invalid class name */
                    public final class AnonymousClass1 extends AbstractC12690xt {
                        public Object L$0;
                        public Object L$1;
                        public int label;
                        public /* synthetic */ Object result;

                        public AnonymousClass1(InterfaceC12550xa interfaceC12550xa) {
                            super(interfaceC12550xa);
                        }

                        @Override // X.AbstractC12590xh
                        public final Object invokeSuspend(Object obj) {
                            this.result = obj;
                            this.label |= Integer.MIN_VALUE;
                            return AnonymousClass2.this.emit(null, this);
                        }
                    }

                    public AnonymousClass2(InterfaceC12380wx interfaceC12380wx) {
                        this.$this_unsafeFlow = interfaceC12380wx;
                    }

                    /* JADX WARN: Removed duplicated region for block: B:15:0x0023  */
                    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
                    @Override // X.InterfaceC12380wx
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final java.lang.Object emit(java.lang.Object r7, X.InterfaceC12550xa r8) {
                        /*
                            r6 = this;
                            boolean r0 = r8 instanceof com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.AnonymousClass1
                            if (r0 == 0) goto L40
                            r5 = r8
                            com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1 r5 = (com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.AnonymousClass1) r5
                            int r2 = r5.label
                            r1 = -2147483648(0xffffffff80000000, float:-0.0)
                            r0 = r2 & r1
                            if (r0 == 0) goto L40
                            int r2 = r2 - r1
                            r5.label = r2
                        L12:
                            java.lang.Object r1 = r5.result
                            X.0wt r4 = X.EnumC12350wt.COROUTINE_SUSPENDED
                            int r0 = r5.label
                            r3 = 1
                            if (r0 == 0) goto L23
                            if (r0 != r3) goto L46
                            X.C12360wu.A00(r1)
                        L20:
                            X.0UD r0 = X.C0UD.A00
                            return r0
                        L23:
                            X.C12360wu.A00(r1)
                            X.0wx r2 = r6.$this_unsafeFlow
                            r0 = r7
                            com.oculus.video.MediaApp$Command r0 = (com.oculus.video.MediaApp.Command) r0
                            java.lang.String[] r1 = com.oculus.video.MediaConstants.ShellCommands.access$getSystems$cp()
                            java.lang.String r0 = r0.command
                            boolean r0 = X.C0vC.A00(r0, r1)
                            if (r0 == 0) goto L20
                            r5.label = r3
                            java.lang.Object r0 = r2.emit(r7, r5)
                            if (r0 != r4) goto L20
                            return r4
                        L40:
                            com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1 r5 = new com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1
                            r5.<init>(r8)
                            goto L12
                        L46:
                            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
                            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
                            throw r0
                        */
                        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.emit(java.lang.Object, X.0xa):java.lang.Object");
                    }
                }

                @Override // X.C0xB
                public Object collect(InterfaceC12380wx interfaceC12380wx, InterfaceC12550xa interfaceC12550xa) {
                    Object collect = C0xB.this.collect(new AnonymousClass2(interfaceC12380wx), interfaceC12550xa);
                    return collect != EnumC12350wt.COROUTINE_SUSPENDED ? C0UD.A00 : collect;
                }
            };
            AbstractC12810y6 abstractC12810y6 = C12870yD.A00;
            if (abstractC12810y6.A2b(InterfaceC13150yn.A00) != null) {
                throw AnonymousClass000.A0E(C0U5.A00("Flow context cannot contain job in it. Had ", abstractC12810y6));
            }
            if (!C0U5.A09(abstractC12810y6, c12340ws)) {
                c0xB = new C12460xP(abstractC12810y6, enumC12390xD, c0xB);
            }
            final ImmersiveMediaView immersiveMediaView = this.this$0;
            InterfaceC12380wx interfaceC12380wx = new InterfaceC12380wx() { // from class: com.oculus.video.ImmersiveMediaView$initCommandChannel$1.2

                /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$2$WhenMappings */
                public final /* synthetic */ class WhenMappings {
                    public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                    static {
                        int[] iArr = new int[MediaConstants.ShellCommands.values().length];
                        try {
                            AnonymousClass001.A0a(MediaConstants.ShellCommands.MEDIA_STATUS_CHANGED, iArr);
                        } catch (NoSuchFieldError unused) {
                        }
                        $EnumSwitchMapping$0 = iArr;
                    }
                }

                @Override // X.InterfaceC12380wx
                public final Object emit(MediaApp.Command command, InterfaceC12550xa interfaceC12550xa) {
                    MediaConstants.ShellCommands valueFrom = MediaConstants.ShellCommands.Companion.valueFrom(command.command);
                    if (valueFrom != null && valueFrom.ordinal() == 5 && ImmersiveMediaView.this.useImmersiveMode) {
                        String str = command.data;
                        boolean z = false;
                        if (str != null) {
                            z = C0vf.A01(str, "true", 0) >= 0;
                        }
                        boolean z2 = !z;
                        ImmersiveMediaView immersiveMediaView2 = ImmersiveMediaView.this;
                        if (immersiveMediaView2.isControlsVisible != z2) {
                            immersiveMediaView2.controlsVisibility(z2, true);
                        }
                    }
                    return C0UD.A00;
                }
            };
            this.label = 1;
            if (c0xB.collect(interfaceC12380wx, this) == enumC12350wt) {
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
