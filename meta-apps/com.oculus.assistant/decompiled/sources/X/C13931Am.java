package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.1Am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13931Am extends AbstractC14021Bn implements Serializable {
    public static final long serialVersionUID = 8849092838541724233L;
    public final C1EZ _filterProvider;
    public final int _serFeatures;
    public EnumC14101Ck _serializationInclusion;

    public final boolean A07(C18x c18x) {
        return AnonymousClass000.A0g(c18x.getMask() & this._serFeatures);
    }

    public final String toString() {
        return AnonymousClass002.A07("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
    }

    public C13931Am(C18R c18r, AbstractC14071Cc abstractC14071Cc, Map map) {
        super(c18r, abstractC14071Cc, map);
        this._serializationInclusion = null;
        this._serFeatures = C1B8.A00(C18x.class);
        this._filterProvider = null;
    }
}
