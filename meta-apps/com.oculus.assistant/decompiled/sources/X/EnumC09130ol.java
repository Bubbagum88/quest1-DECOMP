package X;

/* renamed from: X.0ol, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09130ol {
    Loading("model_loading"),
    Loaded("model_loaded"),
    Generating("model_generating"),
    Generated("model_generated"),
    Predicting("model_predicting"),
    Predicted("model_predicted"),
    ResultsSent("model_results_sent"),
    PostProcessing("model_postprocessing"),
    PostProcessed("model_postprocessed");

    public final String pointName;

    EnumC09130ol(String str) {
        this.pointName = str;
    }

    public final String getPointName() {
        return this.pointName;
    }
}
