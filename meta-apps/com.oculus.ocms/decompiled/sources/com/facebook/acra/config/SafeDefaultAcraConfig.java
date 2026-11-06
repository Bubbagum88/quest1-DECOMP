package com.facebook.acra.config;

import android.content.Context;
import com.facebook.acra.sender.FlexibleReportSender;
import com.facebook.acra.sender.SafeHttpPostSender;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SafeDefaultAcraConfig extends BaseDefaultAcraConfig {
    @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
    public FlexibleReportSender createReportSender() {
        return new SafeHttpPostSender(this);
    }

    public SafeDefaultAcraConfig(Context context, String str, boolean z, boolean z2, boolean z3) {
        super(context, str, z, z2, z3);
    }

    public SafeDefaultAcraConfig(Context context, String str, boolean z) {
        super(context, str, z);
    }

    public SafeDefaultAcraConfig(Context context, String str, boolean z, boolean z2, boolean z3, @Nullable String str2) {
        super(context, str, z, z2, z3, str2);
    }
}
