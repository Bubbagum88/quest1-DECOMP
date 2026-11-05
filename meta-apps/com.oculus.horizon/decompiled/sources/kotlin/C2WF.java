package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.2WF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WF extends C2Vn {
    public static final long serialVersionUID = 1;
    public final C2Vn _backProperty;
    public final boolean _isContainer;
    public final C2Vn _managedProperty;
    public final String _referenceName;

    public C2WF(C2WF c2wf, String str) {
        super(c2wf, str);
        this._referenceName = c2wf._referenceName;
        this._isContainer = c2wf._isContainer;
        this._managedProperty = c2wf._managedProperty;
        this._backProperty = c2wf._backProperty;
    }

    public C2WF(C2Vn c2Vn, C2Vn c2Vn2, InterfaceC12082ad interfaceC12082ad, String str, boolean z) {
        super(c2Vn._type, c2Vn._wrapperName, c2Vn._valueTypeDeserializer, interfaceC12082ad, c2Vn._propName, c2Vn._isRequired);
        this._referenceName = str;
        this._managedProperty = c2Vn;
        this._backProperty = c2Vn2;
        this._isContainer = z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WF;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2WF(JsonDeserializer jsonDeserializer, C2WF c2wf) {
        super(jsonDeserializer, c2wf);
        this._referenceName = c2wf._referenceName;
        this._isContainer = c2wf._isContainer;
        this._managedProperty = c2wf._managedProperty;
        this._backProperty = c2wf._backProperty;
    }
}
