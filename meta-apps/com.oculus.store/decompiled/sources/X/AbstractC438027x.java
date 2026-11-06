package X;

import android.util.Pair;
import java.io.Closeable;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.27x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC438027x<K, T extends Closeable> implements InterfaceC39771uH<T> {
    public final C27n A00;
    public final InterfaceC39771uH<T> A01;
    public final String A02;
    public final String A03;
    public final Map<K, AbstractC438027x<K, T>.Multiplexer> A04 = new HashMap();

    public AbstractC438027x(C27n c27n, InterfaceC39771uH interfaceC39771uH, String str, String str2) {
        this.A01 = interfaceC39771uH;
        this.A03 = str;
        this.A02 = str2;
        this.A00 = c27n;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/1vP;)TK; */
    public abstract Pair A00(InterfaceC40391vP interfaceC40391vP);

    /* JADX WARN: Incorrect inner types in method signature: (TK;LX/27x<TK;TT;>.Multiplexer;)V */
    public final synchronized void A01(C437927w c437927w, Object obj) {
        Map<K, AbstractC438027x<K, T>.Multiplexer> map = this.A04;
        if (map.get(obj) == c437927w) {
            map.remove(obj);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0032 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x006a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.InterfaceC39771uH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIw(X.InterfaceC40921wI<T> r11, X.InterfaceC40391vP r12) {
        /*
            Method dump skipped, instructions count: 209
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC438027x.AIw(X.1wI, X.1vP):void");
    }
}
