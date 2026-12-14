package kotlin;

import java.io.Serializable;
import java.util.Iterator;

/* renamed from: X.1B5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1B5 implements Serializable {
    public static final long serialVersionUID = 3683541151102256824L;
    public final C1AY[] _abstractTypeResolvers;
    public final C1BK[] _additionalDeserializers;
    public final C1BL[] _additionalKeyDeserializers;
    public final C1BC[] _modifiers;
    public final C1BP[] _valueInstantiators;
    public static final C1BK[] A02 = new C1BK[0];
    public static final C1BC[] A01 = new C1BC[0];
    public static final C1AY[] A00 = new C1AY[0];
    public static final C1BP[] A04 = new C1BP[0];
    public static final C1BL[] A03 = {new C05230pn()};

    public C1B5() {
        this(null, null, null, null, null);
    }

    private final Iterable<C1BC> A03() {
        return C2SJ.A00(this._modifiers);
    }

    public final C1B5 A01(C1BK c1bk) {
        C1BK[] c1bkArr = (C1BK[]) C2SJ.A01(c1bk, this._additionalDeserializers);
        C1BL[] c1blArr = this._additionalKeyDeserializers;
        return new C1B5(this._abstractTypeResolvers, this._modifiers, c1bkArr, c1blArr, this._valueInstantiators);
    }

    public final Iterable<C1AY> A02() {
        return C2SJ.A00(this._abstractTypeResolvers);
    }

    public final Iterable<C1BK> A04() {
        return C2SJ.A00(this._additionalDeserializers);
    }

    public final Iterable<C1BL> A05() {
        return C2SJ.A00(this._additionalKeyDeserializers);
    }

    public final Iterable<C1BP> A06() {
        return C2SJ.A00(this._valueInstantiators);
    }

    public static Iterator A00(C1B5 c1b5) {
        return c1b5.A03().iterator();
    }

    public C1B5(C1AY[] c1ayArr, C1BC[] c1bcArr, C1BK[] c1bkArr, C1BL[] c1blArr, C1BP[] c1bpArr) {
        this._additionalDeserializers = c1bkArr == null ? A02 : c1bkArr;
        this._additionalKeyDeserializers = c1blArr == null ? A03 : c1blArr;
        this._modifiers = c1bcArr == null ? A01 : c1bcArr;
        this._abstractTypeResolvers = c1ayArr == null ? A00 : c1ayArr;
        this._valueInstantiators = c1bpArr == null ? A04 : c1bpArr;
    }
}
