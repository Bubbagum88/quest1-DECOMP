package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class SensitiveString extends GraphQlCallInput {
    public SensitiveString setSensitiveStringValue(String str) {
        put("sensitive_string_value", str);
        return this;
    }
}
