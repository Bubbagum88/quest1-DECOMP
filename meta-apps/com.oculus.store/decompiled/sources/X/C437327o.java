package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import java.util.LinkedHashSet;

/* renamed from: X.27o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437327o {
    public ContentResolver A00;
    public AssetManager A01;
    public Resources A02;
    public final int A03;
    public final InterfaceC39391ta A04;
    public final AbstractC41021wS A05;
    public final C36271nc<InterfaceC37861qZ> A06;
    public final C36271nc<InterfaceC37861qZ> A07;
    public final C40801w6 A08;
    public final InterfaceC440028v<InterfaceC37861qZ, InterfaceC40611vl> A09;
    public final InterfaceC440028v A0A;
    public final C40151v0 A0B;
    public final EnumC40471vX A0C;
    public final InterfaceC435726v A0D;
    public final C27n A0E;
    public final InterfaceC40511vb A0F;
    public final C2DO A0G;
    public final C39921uX A0H;
    public final C39651u3 A0I;
    public final boolean A0J;

    /* JADX WARN: Type inference failed for: r0v8, types: [X.1nc, X.1nc<X.1qZ>] */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.1nc, X.1nc<X.1qZ>] */
    public C437327o(Context context, InterfaceC39391ta interfaceC39391ta, AbstractC41021wS abstractC41021wS, C40801w6 c40801w6, InterfaceC440028v interfaceC440028v, InterfaceC440028v interfaceC440028v2, C40151v0 c40151v0, EnumC40471vX enumC40471vX, InterfaceC435726v interfaceC435726v, C27n c27n, InterfaceC40511vb interfaceC40511vb, C2DO c2do, C39921uX c39921uX, C39651u3 c39651u3, boolean z) {
        this.A0H = c39921uX;
        this.A0F = interfaceC40511vb;
        this.A0G = c2do;
        this.A0C = enumC40471vX;
        this.A0J = z;
        this.A0D = interfaceC435726v;
        ContentResolver contentResolver = context.getApplicationContext().getContentResolver();
        C12060fs.A0L(contentResolver);
        this.A00 = contentResolver;
        Resources resources = context.getApplicationContext().getResources();
        C12060fs.A0L(resources);
        this.A02 = resources;
        AssetManager assets = context.getApplicationContext().getAssets();
        C12060fs.A0L(assets);
        this.A01 = assets;
        this.A0I = c39651u3;
        this.A09 = interfaceC440028v;
        this.A0A = interfaceC440028v2;
        this.A04 = interfaceC39391ta;
        this.A08 = c40801w6;
        this.A05 = abstractC41021wS;
        this.A07 = new Object() { // from class: X.1nc
            public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
        };
        this.A06 = new Object() { // from class: X.1nc
            public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
        };
        this.A03 = 2048;
        this.A0B = c40151v0;
        this.A0E = c27n;
    }

    public final C40201v5 A00() {
        return new C40201v5(this.A00, ((C433025q) this.A0D).A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uH<LX/1tl;>;ZLX/1uM;)LX/1vD; */
    public final C40281vD A01(InterfaceC39771uH interfaceC39771uH, InterfaceC39811uM interfaceC39811uM, boolean z) {
        return new C40281vD(this.A0I, interfaceC39771uH, interfaceC39811uM, ((C433025q) this.A0D).A00, z);
    }
}
