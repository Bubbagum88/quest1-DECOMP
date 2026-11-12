package X;

import androidx.media3.common.Timeline;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;

/* renamed from: X.0UR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UR {
    public C0PM A00;
    public C0PM A01;
    public C0PM A02;
    public ImmutableList<C0PM> A03 = ImmutableList.of();
    public ImmutableMap<C0PM, Timeline> A04 = RegularImmutableMap.A03;
    public final C0V3 A05;

    public C0UR(C0V3 c0v3) {
        this.A05 = c0v3;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/024;Lcom/google/common/collect/ImmutableList<LX/0PM;>;LX/0PM;LX/0V3;)LX/0PM; */
    /* JADX WARN: Multi-variable type inference failed */
    public static C0PM A00(AnonymousClass024 anonymousClass024, C0V3 c0v3, C0PM c0pm, ImmutableList immutableList) {
        int i;
        Timeline timelineA6W = anonymousClass024.A6W();
        int iA6T = anonymousClass024.A6T();
        boolean zA1U = AnonymousClass000.A1U(timelineA6W.A03());
        Object objA0D = zA1U ? null : timelineA6W.A0D(iA6T);
        if (anonymousClass024.ABq() || zA1U) {
            i = -1;
        } else {
            timelineA6W.A0E(c0v3, iA6T, false);
            anonymousClass024.A6U();
            i = -1;
        }
        for (int i2 = 0; i2 < immutableList.size(); i2++) {
            C0PM c0pm2 = (C0PM) immutableList.get(i2);
            boolean zABq = anonymousClass024.ABq();
            int iA6Q = anonymousClass024.A6Q();
            int iA6R = anonymousClass024.A6R();
            if (c0pm2.A04.equals(objA0D)) {
                int i3 = c0pm2.A00;
                if (zABq) {
                    if (i3 == iA6Q && c0pm2.A01 == iA6R) {
                        return c0pm2;
                    }
                } else if (i3 == i && c0pm2.A02 == i) {
                    return c0pm2;
                }
            }
        }
        if (immutableList.isEmpty() && c0pm != null) {
            boolean zABq2 = anonymousClass024.ABq();
            int iA6Q2 = anonymousClass024.A6Q();
            int iA6R2 = anonymousClass024.A6R();
            if (c0pm.A04.equals(objA0D)) {
                int i4 = c0pm.A00;
                if (!zABq2 ? !(i4 != i || c0pm.A02 != i) : !(i4 != iA6Q2 || c0pm.A01 != iA6R2)) {
                    return c0pm;
                }
            }
        }
        return null;
    }

    public static void A01(Timeline timeline, C0UR c0ur) {
        boolean zContains;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        if (c0ur.A03.isEmpty()) {
            c0ur.A02(timeline, c0ur.A01, builder);
            if (!AbstractC006402v.A00(c0ur.A02, c0ur.A01)) {
                c0ur.A02(timeline, c0ur.A02, builder);
            }
            if (!AbstractC006402v.A00(c0ur.A00, c0ur.A01)) {
                zContains = AbstractC006402v.A00(c0ur.A00, c0ur.A02);
            }
            c0ur.A04 = ImmutableMap.Builder.A00(builder);
        }
        for (int i = 0; i < c0ur.A03.size(); i++) {
            c0ur.A02(timeline, c0ur.A03.get(i), builder);
        }
        zContains = c0ur.A03.contains(c0ur.A00);
        if (!zContains) {
            c0ur.A02(timeline, c0ur.A00, builder);
        }
        c0ur.A04 = ImmutableMap.Builder.A00(builder);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/ImmutableMap$Builder<LX/0PM;Landroidx/media3/common/Timeline;>;LX/0PM;Landroidx/media3/common/Timeline;)V */
    private void A02(Timeline timeline, C0PM c0pm, ImmutableMap.Builder builder) {
        if (c0pm != null) {
            if (timeline.A07(c0pm.A04) == -1 && (timeline = this.A04.get(c0pm)) == null) {
                return;
            }
            builder.put(c0pm, timeline);
        }
    }
}
