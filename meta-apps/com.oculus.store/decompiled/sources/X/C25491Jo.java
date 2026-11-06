package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Jo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25491Jo extends C25521Js {
    public final C41871za A00;
    public final int[] A01;

    public C25491Jo(C41871za c41871za, ReadableMap readableMap) {
        int[] iArr;
        super(null);
        this.A00 = c41871za;
        ReadableArray array = readableMap.getArray("input");
        if (array == null) {
            iArr = new int[0];
        } else {
            int size = array.size();
            iArr = new int[size];
            for (int i = 0; i < size; i++) {
                iArr[i] = array.getInt(i);
            }
        }
        this.A01 = iArr;
    }

    @Override // X.C25521Js, X.AbstractC42041zv
    public final String A03() {
        int i = ((AbstractC42041zv) this).A02;
        int[] iArr = this.A01;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append((CharSequence) "");
        int i2 = 0;
        for (int i3 : iArr) {
            i2++;
            if (i2 > 1) {
                sbA0l.append((CharSequence) ", ");
            }
            sbA0l.append((CharSequence) String.valueOf(i3));
        }
        sbA0l.append((CharSequence) "");
        String string = sbA0l.toString();
        String strA03 = super.A03();
        StringBuilder sbA0p = AnonymousClass001.A0p("AdditionAnimatedNode[", i);
        sbA0p.append("]: input nodes: ");
        sbA0p.append(string);
        return AnonymousClass002.A0m(" - super: ", strA03, sbA0p);
    }
}
