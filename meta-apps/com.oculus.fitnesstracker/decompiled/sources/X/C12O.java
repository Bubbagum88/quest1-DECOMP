package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import java.util.LinkedHashSet;

/* renamed from: X.12O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12O {
    public ContentResolver A00;
    public AssetManager A01;
    public Resources A02;
    public final C0GH A03;
    public final AbstractC11140rx A04;
    public final C144312t A07;
    public final C144312t A08;
    public final C12120vu A09;
    public final InterfaceC141811t A0A;
    public final InterfaceC141811t A0B;
    public final C11380sO A0C;
    public final AnonymousClass136 A0D;
    public final C11x A0E;
    public final AnonymousClass145 A0F;
    public final C11A A0G;
    public final boolean A0H;
    public final C146713u A06 = new Object() { // from class: X.13u
        public final LinkedHashSet A00 = new LinkedHashSet(20);
    };
    public final C146713u A05 = new Object() { // from class: X.13u
        public final LinkedHashSet A00 = new LinkedHashSet(20);
    };

    public final C12N A00() {
        return new C12N(this.A00, this.A0D.A00);
    }

    public final AnonymousClass127 A01(InterfaceC147113y interfaceC147113y, C11Y c11y, boolean z) {
        return new AnonymousClass127(this.A0G, interfaceC147113y, c11y, this.A0D.A00, z);
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [X.13u] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.13u] */
    public C12O(Context context, C0GH c0gh, AbstractC11140rx abstractC11140rx, C144312t c144312t, C144312t c144312t2, C12120vu c12120vu, InterfaceC141811t interfaceC141811t, InterfaceC141811t interfaceC141811t2, C11380sO c11380sO, AnonymousClass136 anonymousClass136, C11x c11x, AnonymousClass145 anonymousClass145, C11A c11a, boolean z) {
        this.A00 = context.getApplicationContext().getContentResolver();
        this.A02 = context.getApplicationContext().getResources();
        this.A01 = context.getApplicationContext().getAssets();
        this.A03 = c0gh;
        this.A0E = c11x;
        this.A0F = anonymousClass145;
        this.A0H = z;
        this.A0D = anonymousClass136;
        this.A0G = c11a;
        this.A0A = interfaceC141811t;
        this.A0B = interfaceC141811t2;
        this.A07 = c144312t;
        this.A08 = c144312t2;
        this.A09 = c12120vu;
        this.A04 = abstractC11140rx;
        this.A0C = c11380sO;
    }
}
