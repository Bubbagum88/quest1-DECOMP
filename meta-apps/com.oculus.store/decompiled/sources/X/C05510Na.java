package X;

import androidx.media3.common.Timeline;
import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.CompactHashMap;
import com.google.common.collect.MultimapBuilder$ArrayListSupplier;
import com.google.common.collect.Multimaps$CustomListMultimap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0Na, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05510Na extends AbstractC05560Nf<Integer> {
    public static final C0LI A09;
    public C05630Nm A01;
    public final InterfaceC13250iJ<Object, C0NW> A03;
    public final ArrayList<InterfaceC05550Ne> A04;
    public final Timeline[] A06;
    public final C0KF A07;
    public final InterfaceC05550Ne[] A08;
    public int A00 = -1;
    public long[][] A02 = new long[0][];
    public final Map<Object, Long> A05 = AnonymousClass000.A0w();

    static {
        C0LE c0le = new C0LE();
        c0le.A0A = "MergingMediaSource";
        A09 = c0le.A00();
    }

    public C05510Na(C0KF c0kf, InterfaceC05550Ne... interfaceC05550NeArr) {
        this.A08 = interfaceC05550NeArr;
        this.A07 = c0kf;
        this.A04 = AnonymousClass002.A0x(interfaceC05550NeArr);
        this.A06 = new Timeline[interfaceC05550NeArr.length];
        CompactHashMap compactHashMap = new CompactHashMap(8);
        MultimapBuilder$ArrayListSupplier multimapBuilder$ArrayListSupplier = new MultimapBuilder$ArrayListSupplier();
        Multimaps$CustomListMultimap multimaps$CustomListMultimap = new Multimaps$CustomListMultimap();
        Preconditions.checkArgument(compactHashMap.isEmpty());
        ((AbstractMapBasedMultimap) multimaps$CustomListMultimap).A01 = compactHashMap;
        multimaps$CustomListMultimap.A00 = multimapBuilder$ArrayListSupplier;
        this.A03 = multimaps$CustomListMultimap;
    }

    @Override // X.AbstractC05560Nf, X.AbstractC05640Nn
    public final void A0B() {
        super.A0B();
        Arrays.fill(this.A06, (Object) null);
        this.A00 = -1;
        this.A01 = null;
        ArrayList<InterfaceC05550Ne> arrayList = this.A04;
        arrayList.clear();
        Collections.addAll(arrayList, this.A08);
    }

    @Override // X.AbstractC05560Nf, X.AbstractC05640Nn
    public final void A0C(C0CB c0cb) {
        super.A0C(c0cb);
        int i = 0;
        while (true) {
            InterfaceC05550Ne[] interfaceC05550NeArr = this.A08;
            if (i >= interfaceC05550NeArr.length) {
                return;
            }
            A0D(interfaceC05550NeArr[i], Integer.valueOf(i));
            i++;
        }
    }

    @Override // X.InterfaceC05550Ne
    public final C0MI A3Q(C0PM c0pm, C01E c01e, long j) {
        InterfaceC05550Ne[] interfaceC05550NeArr = this.A08;
        int length = interfaceC05550NeArr.length;
        C0MI[] c0miArr = new C0MI[length];
        Timeline[] timelineArr = this.A06;
        int iA07 = timelineArr[0].A07(c0pm.A04);
        for (int i = 0; i < length; i++) {
            c0miArr[i] = interfaceC05550NeArr[i].A3Q(c0pm.A00(timelineArr[i].A0D(iA07)), c01e, j - this.A02[iA07][i]);
        }
        return new C0MF(this.A07, this.A02[iA07], c0miArr);
    }

    @Override // X.InterfaceC05550Ne
    public final C0LI A8I() {
        InterfaceC05550Ne[] interfaceC05550NeArr = this.A08;
        return interfaceC05550NeArr.length > 0 ? interfaceC05550NeArr[0].A8I() : A09;
    }

    @Override // X.AbstractC05560Nf, X.InterfaceC05550Ne
    public final void ACd() throws C05630Nm {
        C05630Nm c05630Nm = this.A01;
        if (c05630Nm != null) {
            throw c05630Nm;
        }
        super.ACd();
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        C0MF c0mf = (C0MF) c0mi;
        int i = 0;
        while (true) {
            InterfaceC05550Ne[] interfaceC05550NeArr = this.A08;
            if (i >= interfaceC05550NeArr.length) {
                return;
            }
            InterfaceC05550Ne interfaceC05550Ne = interfaceC05550NeArr[i];
            C0MI c0mi2 = c0mf.A04[i];
            if (c0mi2 instanceof C0MH) {
                c0mi2 = ((C0MH) c0mi2).A01;
            }
            interfaceC05550Ne.AK7(c0mi2);
            i++;
        }
    }
}
