package X;

import android.net.Uri;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.StreamKey;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Q2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q2 extends C0QO {
    public static final C0Q2 A0A;
    public final C0SU A00;
    public final List<C06290Qc> A01;
    public final List<C06290Qc> A02;
    public final List<Uri> A03;
    public final List<C0SU> A04;
    public final List<DrmInitData> A05;
    public final List<C06290Qc> A06;
    public final List<C0QT> A07;
    public final List<C06290Qc> A08;
    public final Map<String, String> A09;

    static {
        List list = Collections.EMPTY_LIST;
        A0A = new C0Q2(null, "", list, list, list, list, list, list, list, list, Collections.EMPTY_MAP, false);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/util/List<LX/0QT;>;Ljava/util/List<LX/0Qc;>;Ljava/util/List<LX/0Qc;>;Ljava/util/List<LX/0Qc;>;Ljava/util/List<LX/0Qc;>;LX/0SU;Ljava/util/List<LX/0SU;>;ZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/util/List<Landroidx/media3/common/DrmInitData;>;)V */
    public C0Q2(C0SU c0su, String str, List list, List list2, List list3, List list4, List list5, List list6, List list7, List list8, Map map, boolean z) {
        super(str, list, z);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < list2.size(); i++) {
            Uri uri = ((C0QT) list2.get(i)).A00;
            if (!arrayListA0t.contains(uri)) {
                arrayListA0t.add(uri);
            }
        }
        A01(list3, arrayListA0t);
        A01(list4, arrayListA0t);
        A01(list5, arrayListA0t);
        A01(list6, arrayListA0t);
        this.A03 = Collections.unmodifiableList(arrayListA0t);
        this.A07 = Collections.unmodifiableList(list2);
        this.A08 = Collections.unmodifiableList(list3);
        this.A01 = Collections.unmodifiableList(list4);
        this.A06 = Collections.unmodifiableList(list5);
        this.A02 = Collections.unmodifiableList(list6);
        this.A00 = c0su;
        this.A04 = list7 != null ? Collections.unmodifiableList(list7) : null;
        this.A09 = Collections.unmodifiableMap(map);
        this.A05 = Collections.unmodifiableList(list8);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/util/List<TT;>;ILjava/util/List<Landroidx/media3/common/StreamKey;>;)Ljava/util/List<TT;>; */
    public static ArrayList A00(List list, List list2, int i) {
        ArrayList arrayListA0w = AnonymousClass002.A0w(list2);
        for (int i2 = 0; i2 < list.size(); i2++) {
            Object obj = list.get(i2);
            int i3 = 0;
            while (true) {
                if (i3 < list2.size()) {
                    StreamKey streamKey = (StreamKey) list2.get(i3);
                    if (streamKey.A00 == i && streamKey.A02 == i2) {
                        arrayListA0w.add(obj);
                        break;
                    }
                    i3++;
                }
            }
        }
        return arrayListA0w;
    }

    public static void A01(List<C06290Qc> list, List<Uri> list2) {
        for (int i = 0; i < list.size(); i++) {
            Uri uri = list.get(i).A00;
            if (!list2.contains(uri)) {
                list2.add(uri);
            }
        }
    }

    @Override // X.C0L0
    public final /* bridge */ /* synthetic */ C0QO A32(List list) {
        String str = super.A00;
        List<String> list2 = super.A01;
        ArrayList arrayListA00 = A00(this.A07, list, 0);
        List list3 = Collections.EMPTY_LIST;
        ArrayList arrayListA002 = A00(this.A01, list, 1);
        ArrayList arrayListA003 = A00(this.A06, list, 2);
        C0SU c0su = this.A00;
        List<C0SU> list4 = this.A04;
        boolean z = super.A02;
        return new C0Q2(c0su, str, list2, arrayListA00, list3, arrayListA002, arrayListA003, list3, list4, this.A05, this.A09, z);
    }
}
