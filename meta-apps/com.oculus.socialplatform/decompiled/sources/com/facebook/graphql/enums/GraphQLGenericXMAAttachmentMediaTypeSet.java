package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGenericXMAAttachmentMediaTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OCLivingRoomSupportedTypesEnum.VIDEO, OCLivingRoomSupportedTypesEnum.PHOTO, "MULTI_PHOTO", "MESSENGER_ICON", "INSTAGRAM_ICON", "REELS_ICON"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
