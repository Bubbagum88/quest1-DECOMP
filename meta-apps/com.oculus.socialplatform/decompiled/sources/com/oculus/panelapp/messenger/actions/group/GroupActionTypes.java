package com.oculus.panelapp.messenger.actions.group;

import com.oculus.socialplatform.R;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/messenger/actions/group/GroupActionTypes;", "", "actionId", "", "(Ljava/lang/String;II)V", "getActionId", "()I", "ADD_TO_GROUP", "REMOVE_FROM_GROUP", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public enum GroupActionTypes {
    ADD_TO_GROUP(R.string.group_view_add_to_group_action_text),
    REMOVE_FROM_GROUP(R.string.group_view_remove_from_group_action_text);

    public final int actionId;

    public final int getActionId() {
        return this.actionId;
    }

    GroupActionTypes(int i) {
        this.actionId = i;
    }
}
