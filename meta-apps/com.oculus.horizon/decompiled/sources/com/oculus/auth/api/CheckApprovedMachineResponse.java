package com.oculus.auth.api;

import android.os.Bundle;
import com.google.gson.annotations.SerializedName;
import com.oculus.auth.service.contract.ServiceContract;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class CheckApprovedMachineResponse {

    @SerializedName("data")
    public List<ApprovalStatus> approvalStatuses = AnonymousClass000.A0j();

    public boolean isApproved() {
        Iterator<ApprovalStatus> it = this.approvalStatuses.iterator();
        while (it.hasNext()) {
            if (it.next().approved.booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public static class ApprovalStatus {
        public Boolean approved = C08540qd.A0f();
    }

    public Bundle getResultBundle() {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putBoolean(ServiceContract.EXTRA_MACHINE_APPROVED, isApproved());
        return bundleA06;
    }
}
