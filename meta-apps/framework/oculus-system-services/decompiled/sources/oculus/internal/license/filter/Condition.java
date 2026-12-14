package oculus.internal.license.filter;

import oculus.internal.license.EvaluationContext;

/* loaded from: classes.dex */
public interface Condition {
    boolean test(EvaluationContext evaluationContext);
}
