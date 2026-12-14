package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* loaded from: classes2.dex */
public abstract class Sa implements TN, Serializable {
    public static final long serialVersionUID = -1026580169193933453L;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final Sz _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final SU _type;
    public JsonDeserializer<Object> _valueDeserializer;
    public final TE _valueTypeDeserializer;
    public T4 _viewMatcher;
    public final N9 _wrapperName;
}
