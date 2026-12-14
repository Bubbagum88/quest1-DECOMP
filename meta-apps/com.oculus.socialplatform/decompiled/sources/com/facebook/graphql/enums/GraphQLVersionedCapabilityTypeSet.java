package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLVersionedCapabilityTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[37];
        System.arraycopy(new String[]{"RINGTRYON", "SAFECHAT", "SALIENCY", "SCENEDEPTH", "SCENEDEPTHWITHFALLBACK", "SCENEUNDERSTANDING", "SEGMENTATION", "SKYSEGMENTATION", "TARGETRECOGNITION", "XRAY"}, C1Gc.A1a(new String[]{"BIBYTEDOC", "BIDEEPTEXT", "BIXRAY", "BODYTRACKER", "BODYTRACKING", "DEPTHESTIMATION", "EGODETECTORTRACKER", "ENLIGHTENGAN", "FACEEXPRESSIONFITTING", "FACEEXPRESSIONFITTINGRTRRETARGETING", "FACETRACKER", "FACEWAVE", "GAZECORRECTION", "HAIRSEGMENTATION", "HANDGESTURE", "HANDTRACKER", "IGREELSXRAY", "IIFACETRACKER", "IIIDDETECTOR", "IIREDUCEDFACETRACKER", "MSUGGESTIONSCORE", "MULTICLASSSEGMENTATION", "MULTITASKPEOPLESEGMENTATION", "NAMETAG", "OCR2GOCREDITCARD", "PYTORCHTEST", "RECOGNITION"}, strArr) ? 1 : 0, strArr, 27, 10);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
