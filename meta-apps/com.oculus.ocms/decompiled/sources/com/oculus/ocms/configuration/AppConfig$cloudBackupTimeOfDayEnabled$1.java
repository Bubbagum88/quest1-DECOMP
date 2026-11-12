package com.oculus.ocms.configuration;

import android.content.Context;
import com.oculus.ocms.configuration.MC;
import kotlin.C04780kz;
import kotlin.C0A5;
import kotlin.C0IU;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0004\b\u0002\u0010\u0003"}, d2 = {"<anonymous>", "", "invoke", "()Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AppConfig$cloudBackupTimeOfDayEnabled$1 extends C0A5 implements C0IU<Boolean> {
    public final /* synthetic */ Context $context;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppConfig$cloudBackupTimeOfDayEnabled$1(Context context) {
        super(0);
        this.$context = context;
    }

    @Override // kotlin.C0IU
    public final /* bridge */ /* synthetic */ Boolean invoke() {
        int i = C0xV.A3x;
        Context context = this.$context;
        C0Z0.A06(context, 1);
        return Boolean.valueOf(C04780kz.A0M(context, i).A2f(C0Pd.A03, MC.oculus_cloud_backup.cloud_backup_time_of_day_enabled));
    }
}
