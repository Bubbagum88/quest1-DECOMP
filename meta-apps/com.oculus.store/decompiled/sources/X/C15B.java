package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.ArrayList;
import java.util.Collection;
import org.json.JSONException;

@ReactModule(canOverrideExistingModule = true, name = "Analytics")
/* renamed from: X.15B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15B extends AbstractC24541Cu implements TurboModule {
    public static C15C A02;
    public C232316o A00;
    public C15C A01;

    public C15B(AbstractC05910Op abstractC05910Op, C232316o c232316o) {
        super(abstractC05910Op);
        this.A00 = c232316o;
    }

    public static void A00(C232216n c232216n, ReadableMap readableMap) {
        String string;
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
        while (readableMapKeySetIteratorKeySetIterator.AAn()) {
            String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
            switch (readableMap.getType(strACv).ordinal()) {
                case 0:
                    string = null;
                    break;
                case 1:
                    c232216n.A04(strACv, Boolean.valueOf(readableMap.getBoolean(strACv)));
                    continue;
                case 2:
                    c232216n.A03(AnonymousClass001.A0V(readableMap, strACv), strACv);
                    continue;
                case 3:
                    string = readableMap.getString(strACv);
                    break;
                case 4:
                    C17T c17tA01 = c232216n.A01();
                    C17T c17tA012 = ((C17S) c17tA01).A01.A01();
                    c17tA01.A07(c17tA012, strACv);
                    A02(c17tA012, readableMap.getMap(strACv));
                    continue;
                case 5:
                    C17T c17tA013 = c232216n.A01();
                    C17U c17uA00 = ((C17S) c17tA013).A01.A00();
                    c17tA013.A07(c17uA00, strACv);
                    A01(c17uA00, readableMap.getArray(strACv));
                    continue;
                default:
                    throw new C10140cX("Unknown data type");
            }
            c232216n.A05(strACv, string);
        }
    }

    public static void A01(C17U c17u, ReadableArray readableArray) {
        Object string;
        if (readableArray != null) {
            for (int i = 0; i < readableArray.size(); i++) {
                switch (readableArray.getType(i).ordinal()) {
                    case 0:
                        string = null;
                        break;
                    case 1:
                        string = Boolean.valueOf(readableArray.getBoolean(i));
                        break;
                    case 2:
                        string = Double.valueOf(readableArray.getDouble(i));
                        break;
                    case 3:
                        string = readableArray.getString(i);
                        break;
                    case 4:
                        C17T c17tA01 = c17u.A01.A01();
                        c17u.A05(c17tA01);
                        A02(c17tA01, readableArray.getMap(i));
                        continue;
                    case 5:
                        C17U c17uA00 = c17u.A01.A00();
                        c17u.A05(c17uA00);
                        A01(c17uA00, readableArray.getArray(i));
                        continue;
                    default:
                        throw new C10140cX("Unknown data type");
                }
                C17U.A00(c17u, string);
            }
        }
    }

    public static void A02(C17T c17t, ReadableMap readableMap) {
        Object objValueOf;
        if (readableMap != null) {
            ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
            while (readableMapKeySetIteratorKeySetIterator.AAn()) {
                String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
                switch (readableMap.getType(strACv).ordinal()) {
                    case 0:
                        objValueOf = null;
                        break;
                    case 1:
                        objValueOf = Boolean.valueOf(readableMap.getBoolean(strACv));
                        break;
                    case 2:
                        objValueOf = AnonymousClass001.A0V(readableMap, strACv);
                        break;
                    case 3:
                        objValueOf = readableMap.getString(strACv);
                        break;
                    case 4:
                        C17T c17tA01 = ((C17S) c17t).A01.A01();
                        c17t.A07(c17tA01, strACv);
                        A02(c17tA01, readableMap.getMap(strACv));
                        continue;
                    case 5:
                        C17U c17uA00 = ((C17S) c17t).A01.A00();
                        c17t.A07(c17uA00, strACv);
                        A01(c17uA00, readableMap.getArray(strACv));
                        continue;
                    default:
                        throw new C10140cX("Unknown data type");
                }
                C17T.A00(c17t, objValueOf, strACv);
            }
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Analytics";
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() throws JSONException {
        C15C c15c;
        if (this.A00 == null) {
            AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
            synchronized (C15B.class) {
                c15c = A02;
                if (c15c == null) {
                    c15c = (C15C) AnonymousClass001.A0Y(AbstractC220410t.A0A);
                    A02 = c15c;
                }
            }
            this.A01 = c15c;
            final C15F c15fA00 = C15F.A00(abstractC05910OpA01);
            c15fA00.A01 = abstractC05910OpA01;
            String strA01 = AbstractC20660xL.A01(abstractC05910OpA01);
            if (strA01 != null) {
                synchronized (c15fA00) {
                    C015506x c015506x = new C015506x(strA01, strA01);
                    c15fA00.A03 = true;
                    c15fA00.A00 = c015506x;
                    for (C15L c15l : C15H.A00(c15fA00.A05)) {
                        c15l.AO8(c015506x);
                    }
                }
            }
            abstractC05910OpA01.A0C(c15fA00);
            AnonymousClass075.A00(new Runnable() { // from class: X.15D
                public static final String __redex_internal_original_name = "AnalyticsDefaultImpl$DefaultSessionManager$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C15F c15f = c15fA00;
                    C15J c15j = (C15J) c15f.A01.A02(C15J.class);
                    if (c15j != null) {
                        AbstractC16150o7.A05(!c15j.A04, "Tried to add OnLogoutListener after logOut has been called.");
                        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                        Collection collection = c15j.A00;
                        if (collection.contains(c15f)) {
                            return;
                        }
                        collection.add(c15f);
                    }
                }
            });
            ArrayList<C15N> arrayList = C15G.A01.A00;
            arrayList.clear();
            AnonymousClass156 anonymousClass156 = new AnonymousClass156(abstractC05910OpA01);
            if (arrayList.contains(anonymousClass156)) {
                return;
            }
            arrayList.add(anonymousClass156);
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        if (this.A01 != null) {
            final AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
            final C15F c15fA00 = C15F.A00(abstractC05910OpA01);
            abstractC05910OpA01.A0D(c15fA00);
            AnonymousClass075.A00(new Runnable() { // from class: X.15E
                public static final String __redex_internal_original_name = "AnalyticsDefaultImpl$DefaultSessionManager$2";

                @Override // java.lang.Runnable
                public final void run() {
                    if (abstractC05910OpA01.A0H()) {
                        C15F c15f = c15fA00;
                        C15J c15j = (C15J) c15f.A01.A02(C15J.class);
                        if (c15j != null) {
                            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                            c15j.A00.remove(c15f);
                        }
                    }
                }
            });
            C15G.A01.A00.clear();
            this.A01 = null;
        }
    }

    @ReactMethod
    public final void logCounter(String str, double d) {
    }

    @ReactMethod
    public final void logEvent(String str, ReadableMap readableMap, String str2) {
        C232316o c232316oA00 = this.A00;
        if (c232316oA00 == null) {
            C15C c15c = this.A01;
            AbstractC16150o7.A03(c15c);
            c232316oA00 = c15c.A00();
            this.A00 = c232316oA00;
        }
        C232216n c232216nA00 = C232316o.A00(c232316oA00, C1VU.A00, str, false);
        if (c232216nA00 instanceof C232416p) {
            return;
        }
        c232216nA00.A0E = true;
        A00(c232216nA00, readableMap);
        c232216nA00.A02();
    }

    @ReactMethod
    public final void logRealtimeEvent(String str, ReadableMap readableMap, String str2) {
        C232316o c232316oA00 = this.A00;
        if (c232316oA00 == null) {
            C15C c15c = this.A01;
            AbstractC16150o7.A03(c15c);
            c232316oA00 = c15c.A00();
            this.A00 = c232316oA00;
        }
        C232216n c232216nA00 = C232316o.A00(c232316oA00, C1VU.A00, str, true);
        if (c232216nA00 instanceof C232416p) {
            return;
        }
        c232216nA00.A0E = true;
        A00(c232216nA00, readableMap);
        c232216nA00.A02();
    }

    public C15B(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    public C15B(AbstractC05910Op abstractC05910Op, int i) {
        super(abstractC05910Op);
    }
}
