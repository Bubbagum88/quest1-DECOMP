package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class GraphQLAvatarCategoryGlyphSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[30];
        System.arraycopy(new String[]{"COLOR", "OUTFIT", "TOPS", "BOTTOMS", "SHOES", "BODY", "SKELETON", TigonRequest.HEAD, "EYEBROWS", "GLASSES", "EYE", "EYE_MAKEUP", "MOUSTACHE", "MOUTH", "LIP_COLOR", "NOSE", "FACE", "FACE_MARKINGS", "AGE", "HEADWEAR", "HAIR", "SKIN", "EAR", "ACCESSORIES", "PIERCINGS", "BINDI", "HEARING_DEVICE"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"HEARING_DEVICE_COLOR", "JAW_LINE", "FINISH"}, 0, strArr, 27, 3);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
