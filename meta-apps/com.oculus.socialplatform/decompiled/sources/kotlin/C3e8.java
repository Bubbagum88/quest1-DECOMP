package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\r\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000f¨\u0006\u0010"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/ModelPoint;", "", "pointName", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getPointName", "()Ljava/lang/String;", "Loading", "Loaded", "Generating", "Generated", "Predicting", "Predicted", "ResultsSent", "PostProcessing", "PostProcessed", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3e8, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C3e8 {
    Loading("model_loading"),
    Loaded("model_loaded"),
    Generating("model_generating"),
    Generated("model_generated"),
    Predicting("model_predicting"),
    Predicted("model_predicted"),
    ResultsSent("model_results_sent"),
    PostProcessing("model_postprocessing"),
    PostProcessed("model_postprocessed");


    @NotNull
    public final String pointName;

    @NotNull
    public final String getPointName() {
        return this.pointName;
    }

    C3e8(String str) {
        this.pointName = str;
    }

    public static void A00(C3e8 c3e8, C3eD c3eD, int i) {
        c3eD.markerPoint(50805863, i, c3e8.getPointName());
    }
}
