package X;

import com.oculus.common.ocui.R;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ChannelsKt", f = "Channels.kt", i = {0, 0, 0, 1, 1, 1}, l = {51, R.styleable.ColorTheme_ocSteppedProgressBarBackgroundOnMedia}, m = "emitAllImpl$FlowKt__ChannelsKt", n = {"$this$emitAllImpl", "channel", "consume", "$this$emitAllImpl", "channel", "consume"}, s = {"L$0", "L$1", "Z$0", "L$0", "L$1", "Z$0"})
/* renamed from: X.0xF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xF extends AbstractC12690xt {
    public Object L$0;
    public Object L$1;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;

    public C0xF(InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return C12400xE.A00(this, null, null, false);
    }
}
