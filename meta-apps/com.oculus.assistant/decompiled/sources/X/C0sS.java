package X;

import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.google.common.base.Objects;
import com.google.common.collect.ImmutableSet;
import java.util.Arrays;
import java.util.Optional;

/* renamed from: X.0sS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sS {
    public final InterfaceC10650su A00;
    public final ImmutableSet A01;
    public final ImmutableSet A02;
    public final ImmutableSet A03;
    public final Optional A04;
    public final Optional A05;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0sS c0sS = (C0sS) obj;
            if (!Objects.equal(this.A00, c0sS.A00) || !Objects.equal(this.A03, c0sS.A03) || !Objects.equal(this.A02, c0sS.A02) || !Objects.equal(this.A01, c0sS.A01) || !Objects.equal(this.A05, c0sS.A05) || !Objects.equal(this.A04, c0sS.A04)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID), this.A00, this.A03, this.A02, this.A01, this.A05, this.A04});
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("FeatureRowCountRequest{featureGroupId=");
        A0O.append(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID);
        A0O.append(", store=");
        A0O.append(this.A00);
        A0O.append(", stringFeatureIds=");
        A0O.append(this.A03);
        A0O.append(", intFeatureIds=");
        A0O.append(this.A02);
        A0O.append(", floatFeatureIds=");
        A0O.append(this.A01);
        A0O.append(", queryStartTime=");
        A0O.append(this.A05);
        A0O.append(", queryEndTime=");
        A0O.append(this.A04);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C0sS(InterfaceC10650su interfaceC10650su, ImmutableSet immutableSet, ImmutableSet immutableSet2, ImmutableSet immutableSet3, Optional optional, Optional optional2) {
        this.A00 = interfaceC10650su;
        this.A03 = immutableSet;
        this.A02 = immutableSet2;
        this.A01 = immutableSet3;
        this.A05 = optional;
        this.A04 = optional2;
    }
}
