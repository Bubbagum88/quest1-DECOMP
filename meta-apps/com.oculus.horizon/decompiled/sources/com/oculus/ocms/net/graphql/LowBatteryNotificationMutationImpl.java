package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net.graphql.LowBatteryNotificationMutation;
import kotlin.C0S3;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LowBatteryNotificationMutationImpl {
    public static final String QUERY_NAME = "LowBatteryNotification";

    @GeneratedGraphQL
    public static final class Builder implements LowBatteryNotificationMutation.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isInputSet = false;

        @Override // kotlin.C1bB
        public final /* bridge */ /* synthetic */ C0S3 A1Q() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1at(this.mParams, LowBatteryNotificationResponseImpl.class, LowBatteryNotificationMutationImpl.QUERY_NAME);
        }
    }
}
