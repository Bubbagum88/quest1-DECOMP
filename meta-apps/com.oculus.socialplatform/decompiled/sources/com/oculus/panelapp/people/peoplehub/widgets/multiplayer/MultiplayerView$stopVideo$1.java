package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import kotlin.C2Sy;
import kotlin.C2T7;
import kotlin.C2TX;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerView$stopVideo$1 extends C2T7 implements C2Sy<C2TX> {
    public final /* synthetic */ MultiplayerView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerView$stopVideo$1(MultiplayerView multiplayerView) {
        super(0);
        this.this$0 = multiplayerView;
    }

    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final void invoke2() {
        this.this$0.videoView.setVisibility(8);
    }

    @Override // kotlin.C2Sy
    public /* bridge */ /* synthetic */ C2TX invoke() {
        invoke2();
        return C2TX.A00;
    }
}
