package com.oculus.horizon.api.fbconnect;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FBConnectFetchAccountResponse {
    public LinkedAccounts linked_accounts_info;

    public static class LinkedAccounts {
        public FBConnectAccount facebook_account;
    }
}
