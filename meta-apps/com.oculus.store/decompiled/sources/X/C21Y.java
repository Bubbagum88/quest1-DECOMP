package X;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.os.Handler;
import android.view.View;
import com.facebook.react.fabric.FabricUIManager;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.21Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21Y implements C22X {
    public boolean A00;
    public final Handler A01;
    public final FabricUIManager A02;
    public final C21M A03;
    public final LinkedHashMap<Integer, Integer> A04;
    public final LinkedHashMap<Integer, Bitmap> A05;

    public C21Y(FabricUIManager fabricUIManager, C21M c21m) {
        C12060fs.A0P(c21m, 1);
        this.A02 = fabricUIManager;
        this.A03 = c21m;
        this.A05 = AnonymousClass000.A0y();
        this.A04 = AnonymousClass000.A0y();
        this.A01 = AnonymousClass002.A0X();
    }

    public static final void A00(Bitmap bitmap, C21Y c21y, int i) {
        LinkedHashMap<Integer, Bitmap> linkedHashMap = c21y.A05;
        Integer numValueOf = Integer.valueOf(i);
        linkedHashMap.put(numValueOf, bitmap);
        if (!c21y.A04.containsKey(numValueOf) || c21y.A00) {
            return;
        }
        c21y.A00 = true;
        c21y.A02.addUIManagerEventListener(c21y);
    }

    @Override // X.C22X
    public final void A3u(FabricUIManager fabricUIManager) {
    }

    @Override // X.C22X
    public final void A3v(FabricUIManager fabricUIManager) {
        Bitmap bitmap;
        C423121i c423121iA00;
        View view;
        Iterator itA0u = AnonymousClass001.A0u(this.A04);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            int iA0N = AnonymousClass002.A0N(entryA0x);
            int iA0B = AnonymousClass001.A0B(entryA0x.getValue());
            C21K c21kA01 = this.A03.A01(iA0B);
            if (c21kA01 != null && (bitmap = (Bitmap) AnonymousClass001.A0a(this.A05, iA0N)) != null && (c423121iA00 = C21K.A00(c21kA01, iA0B)) != null && (view = c423121iA00.A00) != null) {
                Resources resources = view.getResources();
                C12060fs.A0L(resources);
                view.setBackground(new BitmapDrawable(resources, bitmap));
            }
        }
    }

    @Override // X.C22X
    public final void A3w() {
    }

    @Override // X.C22X
    public final void AOI(FabricUIManager fabricUIManager) {
    }
}
