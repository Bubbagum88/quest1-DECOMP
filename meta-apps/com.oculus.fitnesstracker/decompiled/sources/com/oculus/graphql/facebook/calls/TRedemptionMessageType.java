package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes2.dex */
public final class TRedemptionMessageType extends GraphQlCallInput {
    public TRedemptionMessageType setAux(String str) {
        put("aux", str);
        return this;
    }

    public TRedemptionMessageType setData(String str) {
        put("data", str);
        return this;
    }

    public TRedemptionMessageType setTag(String str) {
        put(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, str);
        return this;
    }
}
