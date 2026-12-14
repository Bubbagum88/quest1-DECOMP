package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class NeoUserStatusSettingSerializer extends JsonSerializer<NeoUserStatusSetting> {
    static {
        C1rx.A06.putIfAbsent(NeoUserStatusSetting.class, new NeoUserStatusSettingSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(NeoUserStatusSetting neoUserStatusSetting, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        NeoUserStatusSetting neoUserStatusSetting2 = neoUserStatusSetting;
        if (neoUserStatusSetting2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        NeoUserStatusTag neoUserStatusTag = neoUserStatusSetting2.neoUserStatusTag;
        if (neoUserStatusTag != null) {
            c0qR.A0W("neoUserStatusTag");
            C1sS.A04(neoUserStatusTag, c0qR, c0q2);
        }
        int i = neoUserStatusSetting2.expirationTime;
        c0qR.A0W("expirationTime");
        c0qR.A0Q(i);
        int i2 = neoUserStatusSetting2.updateTime;
        c0qR.A0W("updateTime");
        c0qR.A0Q(i2);
        c0qR.A0J();
    }
}
