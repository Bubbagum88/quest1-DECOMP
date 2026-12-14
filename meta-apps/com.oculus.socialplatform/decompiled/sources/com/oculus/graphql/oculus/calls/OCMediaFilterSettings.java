package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class OCMediaFilterSettings extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "media_type")
    public OCMediaFilterSettings setMediaType(@OCLivingRoomSupportedTypesEnum String str) {
        put("media_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "spherical")
    public OCMediaFilterSettings setSpherical(@Nullable Boolean bool) {
        put("spherical", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "stereoscopic")
    public OCMediaFilterSettings setStereoscopic(@Nullable Boolean bool) {
        put("stereoscopic", bool);
        return this;
    }
}
