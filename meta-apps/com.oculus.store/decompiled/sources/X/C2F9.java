package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.util.TypedValue;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* renamed from: X.2F9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2F9 {
    public static C2F9 A05;
    public static final PorterDuff.Mode A06 = PorterDuff.Mode.SRC_IN;
    public static final C28741aG A07 = new C28741aG(6);
    public TypedValue A00;
    public C2SK A01;
    public WeakHashMap<Context, C21Z<ColorStateList>> A02;
    public boolean A03;
    public final WeakHashMap<Context, C45712Hm<WeakReference<Drawable.ConstantState>>> A04 = new WeakHashMap<>(0);

    public static synchronized PorterDuffColorFilter A00(PorterDuff.Mode mode, int i) {
        PorterDuffColorFilter porterDuffColorFilter;
        C28741aG c28741aG = A07;
        int i2 = (i + 31) * 31;
        porterDuffColorFilter = (PorterDuffColorFilter) c28741aG.A02(Integer.valueOf(AnonymousClass000.A06(mode, i2)));
        if (porterDuffColorFilter == null) {
            porterDuffColorFilter = new PorterDuffColorFilter(i, mode);
            c28741aG.A03(Integer.valueOf(AnonymousClass000.A06(mode, i2)), porterDuffColorFilter);
        }
        return porterDuffColorFilter;
    }

    public static void A01(Drawable drawable, C2O6 c2o6, int[] iArr) {
        ColorStateList colorStateList;
        int[] state = drawable.getState();
        if (drawable.mutate() == drawable) {
            if ((drawable instanceof LayerDrawable) && drawable.isStateful()) {
                drawable.setState(new int[0]);
                drawable.setState(state);
            }
            if (c2o6.A02) {
                colorStateList = c2o6.A00;
            } else {
                if (!c2o6.A03) {
                    drawable.clearColorFilter();
                    return;
                }
                colorStateList = null;
            }
            PorterDuff.Mode mode = c2o6.A03 ? c2o6.A01 : A06;
            drawable.setColorFilter((colorStateList == null || mode == null) ? null : A00(mode, colorStateList.getColorForState(iArr, 0)));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:65:0x0128  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.content.res.ColorStateList A02(android.content.Context r9, int r10) {
        /*
            Method dump skipped, instructions count: 435
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2F9.A02(android.content.Context, int):android.content.res.ColorStateList");
    }

    public final synchronized Drawable A03(Context context, int i) {
        return A04(context, i, false);
    }

    /* JADX WARN: Code restructure failed: missing block: B:149:0x02fb, code lost:
    
        if (r21 == com.oculus.store.R.drawable.abc_dialog_material_background) goto L150;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:119:0x02b5 A[Catch: all -> 0x0342, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0009, B:8:0x0015, B:173:0x0337, B:174:0x0341, B:10:0x0025, B:12:0x0029, B:13:0x0030, B:32:0x0090, B:37:0x009b, B:58:0x0155, B:40:0x00b9, B:42:0x00d7, B:44:0x00dd, B:46:0x00e3, B:47:0x00ee, B:49:0x00f7, B:51:0x00fd, B:53:0x0103, B:54:0x011f, B:55:0x0136, B:100:0x0224, B:102:0x022a, B:104:0x0230, B:108:0x0240, B:109:0x0247, B:113:0x0258, B:117:0x02ab, B:116:0x0283, B:119:0x02b5, B:120:0x02be, B:152:0x030b, B:153:0x0315, B:155:0x031a, B:156:0x031b, B:158:0x0320, B:131:0x02d1, B:132:0x02d5, B:135:0x02da, B:139:0x02e3, B:140:0x02e7, B:142:0x02eb, B:143:0x02ee, B:151:0x0301, B:123:0x02c3, B:168:0x0330), top: B:178:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0328  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x032b A[ADDED_TO_REGION] */
    /* JADX WARN: Type inference failed for: r14v0 */
    /* JADX WARN: Type inference failed for: r14v1 */
    /* JADX WARN: Type inference failed for: r14v11, types: [android.graphics.drawable.Drawable, android.graphics.drawable.LayerDrawable] */
    /* JADX WARN: Type inference failed for: r14v13 */
    /* JADX WARN: Type inference failed for: r14v15 */
    /* JADX WARN: Type inference failed for: r14v16 */
    /* JADX WARN: Type inference failed for: r14v17 */
    /* JADX WARN: Type inference failed for: r14v18 */
    /* JADX WARN: Type inference failed for: r14v19 */
    /* JADX WARN: Type inference failed for: r14v2 */
    /* JADX WARN: Type inference failed for: r14v20 */
    /* JADX WARN: Type inference failed for: r14v21 */
    /* JADX WARN: Type inference failed for: r14v3, types: [android.graphics.drawable.Drawable] */
    /* JADX WARN: Type inference failed for: r14v4, types: [android.graphics.drawable.Drawable] */
    /* JADX WARN: Type inference failed for: r14v5 */
    /* JADX WARN: Type inference failed for: r14v6, types: [android.graphics.drawable.Drawable] */
    /* JADX WARN: Type inference failed for: r14v7, types: [android.graphics.drawable.Drawable] */
    /* JADX WARN: Type inference failed for: r14v8 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.graphics.drawable.Drawable A04(android.content.Context r20, int r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 837
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2F9.A04(android.content.Context, int, boolean):android.graphics.drawable.Drawable");
    }
}
