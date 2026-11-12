package com.oculus.appmanager.eventcommonbase;

import com.facebook.annotations.OkToExtend;
import com.google.common.base.MoreObjects;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

@OkToExtend
/* loaded from: classes2.dex */
public class EventCommonBase {
    public static final String UNKNOWN = "unknown";
    public final String installIdentifier;
    public final String updateInfoUuid;

    public String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, EventCommonBase.class);
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public EventCommonBase(String str, @Nullable String str2) {
        this.installIdentifier = str;
        this.updateInfoUuid = str2;
    }

    public EventCommonBase(String str) {
        this.installIdentifier = str;
        this.updateInfoUuid = null;
    }
}
