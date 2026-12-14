package kotlin;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import androidx.annotation.RequiresApi;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedHashSet;
import org.jetbrains.annotations.NotNull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12662tD {
    public ContentResolver A00;
    public AssetManager A01;
    public Resources A02;
    public final C0OC A03;
    public final C2vT A04;
    public final C2gg A07;
    public final C2gg A08;
    public final C13332uo A09;
    public final C2jN<C2UC, C2vF> A0A;
    public final C2jN<C2UC, PooledByteBuffer> A0B;
    public final C2h8 A0C;
    public final C2TV A0D;
    public final InterfaceC13202ua A0E;
    public final C2vV A0F;
    public final C2sI A0G;
    public final boolean A0H;
    public final C09202Rr<C2UC> A06 = new Object() { // from class: X.2Rr

        @NotNull
        public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
    };
    public final C09202Rr<C2UC> A05 = new Object() { // from class: X.2Rr

        @NotNull
        public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
    };

    @RequiresApi(29)
    public final C12652tC A00() {
        return new C12652tC(this.A00, this.A0D.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2uW<LX/2sa;>;ZLX/2vQ;)LX/2tH; */
    public final C12702tH A01(InterfaceC13192uW interfaceC13192uW, C2vQ c2vQ, boolean z) {
        return new C12702tH(this.A0G, interfaceC13192uW, c2vQ, this.A0D.A00, z);
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [X.2Rr, X.2Rr<X.2UC>] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.2Rr, X.2Rr<X.2UC>] */
    public C12662tD(Context context, C0OC c0oc, C2vT c2vT, C2gg c2gg, C2gg c2gg2, C13332uo c13332uo, C2jN c2jN, C2jN c2jN2, C2h8 c2h8, C2TV c2tv, InterfaceC13202ua interfaceC13202ua, C2vV c2vV, C2sI c2sI, boolean z) {
        this.A00 = context.getApplicationContext().getContentResolver();
        this.A02 = context.getApplicationContext().getResources();
        this.A01 = context.getApplicationContext().getAssets();
        this.A03 = c0oc;
        this.A0E = interfaceC13202ua;
        this.A0F = c2vV;
        this.A0H = z;
        this.A0D = c2tv;
        this.A0G = c2sI;
        this.A0A = c2jN;
        this.A0B = c2jN2;
        this.A07 = c2gg;
        this.A08 = c2gg2;
        this.A09 = c13332uo;
        this.A04 = c2vT;
        this.A0C = c2h8;
    }
}
