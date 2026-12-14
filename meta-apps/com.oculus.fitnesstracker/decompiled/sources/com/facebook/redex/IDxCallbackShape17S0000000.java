package com.facebook.redex;

import android.util.Log;
import com.facebook.react.bridge.Callback;

/* loaded from: classes.dex */
public class IDxCallbackShape17S0000000 implements Callback {
    public final int A00;

    public IDxCallbackShape17S0000000(int i) {
        this.A00 = i;
    }

    @Override // com.facebook.react.bridge.Callback
    public final void invoke(Object[] objArr) {
        String str;
        String str2;
        switch (this.A00) {
            case 0:
                str = "GraphQLPrefetch";
                str2 = "Failed to fetch access token for prefetching. Will NOT prefetch queries.";
                break;
            case 1:
                str = "ProfiloBridge";
                str2 = "Failed to fetch access token for trace upload.";
                break;
            default:
                return;
        }
        Log.e(str, str2);
    }
}
