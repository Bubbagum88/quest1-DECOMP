package com.oculus.panelapp.anytimeui.utils;

import com.facebook.common.assistant.AssistantSettingId;
import com.facebook.common.assistant.AssistantVoidSetting;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusVoidSetting extends AssistantVoidSetting {
    public OculusVoidSetting(AssistantSettingId assistantSettingId, String str, AssistantSettingId assistantSettingId2) {
        super(assistantSettingId == null ? AssistantSettingId.NULL : assistantSettingId, str, assistantSettingId2 == null ? AssistantSettingId.NULL : assistantSettingId2);
    }
}
