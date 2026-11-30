package com.oculus.panelapp.keyboardv2.japanese;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PredictionResult {
    String predictionCompositionString = "";
    List<Prediction> predictions = new ArrayList();

    public final void setPredictionCompositionString(String str) {
        if (str != null) {
            this.predictionCompositionString = str;
        }
    }

    public final void setPredictions(List<Prediction> list) {
        if (list != null) {
            this.predictions = list;
        }
    }
}
