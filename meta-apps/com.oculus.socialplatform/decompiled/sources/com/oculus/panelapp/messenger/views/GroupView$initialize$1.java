package com.oculus.panelapp.messenger.views;

import com.oculus.panelapp.messenger.model.OCGroup;
import kotlin.C2T4;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public /* synthetic */ class GroupView$initialize$1 extends C2T4 implements C34h<OCGroup, C2TX> {
    public GroupView$initialize$1(Object obj) {
        super(1, obj, GroupView.class, "onGroupUpdate", "onGroupUpdate(Lcom/oculus/panelapp/messenger/model/OCGroup;)V", 0);
    }

    @Override // kotlin.C34h
    public /* bridge */ /* synthetic */ C2TX invoke(OCGroup oCGroup) {
        invoke2(oCGroup);
        return C2TX.A00;
    }

    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final void invoke2(@Nullable OCGroup oCGroup) {
        ((GroupView) this.receiver).onGroupUpdate(oCGroup);
    }
}
