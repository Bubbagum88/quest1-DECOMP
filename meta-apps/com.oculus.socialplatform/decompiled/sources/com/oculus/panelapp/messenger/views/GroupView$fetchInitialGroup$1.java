package com.oculus.panelapp.messenger.views;

import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.model.OCGroup;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import kotlin.C2PO;
import kotlin.C2T7;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lcom/oculus/panelapp/messenger/model/OCGroup;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class GroupView$fetchInitialGroup$1 extends C2T7 implements C34h<OCGroup, C2TX> {
    public final /* synthetic */ GroupView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GroupView$fetchInitialGroup$1(GroupView groupView) {
        super(1);
        this.this$0 = groupView;
    }

    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final void invoke2(@NotNull OCGroup oCGroup) {
        C2PO.A0K(oCGroup, 0);
        this.this$0.onGroupUpdate(oCGroup);
        MessengerPanelApp messengerPanelApp = this.this$0.panelApp;
        String str = "panelApp";
        if (messengerPanelApp != null) {
            LiveQueryGraphQLManager liveQueryGraphQLManager = messengerPanelApp.getLiveQueryGraphQLManager();
            if (liveQueryGraphQLManager != null) {
                LiveQueryGraphQLManager.GroupDataListener groupDataListener = this.this$0.groupDataListener;
                if (groupDataListener == null) {
                    str = "groupDataListener";
                } else {
                    liveQueryGraphQLManager.registerListener(groupDataListener);
                }
            }
            MessengerPanelApp messengerPanelApp2 = this.this$0.panelApp;
            if (messengerPanelApp2 != null) {
                LiveQueryGraphQLManager liveQueryGraphQLManager2 = messengerPanelApp2.getLiveQueryGraphQLManager();
                if (liveQueryGraphQLManager2 != null) {
                    liveQueryGraphQLManager2.createLiveQueryToGroup(oCGroup.id);
                    return;
                }
                return;
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // kotlin.C34h
    public /* bridge */ /* synthetic */ C2TX invoke(OCGroup oCGroup) {
        invoke2(oCGroup);
        return C2TX.A00;
    }
}
