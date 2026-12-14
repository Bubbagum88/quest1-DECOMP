package kotlin;

import com.fasterxml.jackson.databind.DeserializationFeature;
import com.fasterxml.jackson.databind.deser.DeserializationProblemHandler;
import java.io.Serializable;

/* loaded from: classes2.dex */
public abstract class Pu extends Ps<DeserializationFeature, Pu> implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final Px _nodeFactory;
    public final Pw<DeserializationProblemHandler> _problemHandlers;
}
