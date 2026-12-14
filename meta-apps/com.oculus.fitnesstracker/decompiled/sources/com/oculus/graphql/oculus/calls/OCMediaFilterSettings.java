package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class OCMediaFilterSettings extends GraphQlCallInput {
    public OCMediaFilterSettings setMediaType(String str) {
        put("media_type", str);
        return this;
    }

    public OCMediaFilterSettings setSpherical(Boolean bool) {
        put("spherical", bool);
        return this;
    }

    public OCMediaFilterSettings setStereoscopic(Boolean bool) {
        put("stereoscopic", bool);
        return this;
    }
}
