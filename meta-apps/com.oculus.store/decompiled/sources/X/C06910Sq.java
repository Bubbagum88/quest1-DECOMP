package X;

import android.media.MediaFormat;
import android.view.Surface;

/* renamed from: X.0Sq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06910Sq implements C0TB {
    public static final C06910Sq A00 = new C06910Sq();

    @Override // X.C0TB
    public final C0SO A1M(AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, boolean z) {
        return (c06810Sg.A0S ? C0SX.A0A : C0SY.A0B).A1M(abstractC07000Sz, c06810Sg, num, str, z);
    }

    @Override // X.C0TB
    public final C0SO A1N(MediaFormat mediaFormat, Surface surface, AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, boolean z) {
        return (c06810Sg.A0S ? C0SX.A0A : C0SY.A0B).A1N(mediaFormat, surface, abstractC07000Sz, c06810Sg, num, str, z);
    }

    @Override // X.C0TB
    public final void AK3(AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, C0SO c0so, boolean z) {
        (c06810Sg.A0S ? C0SX.A0A : C0SY.A0B).AK3(abstractC07000Sz, c06810Sg, num, str, c0so, z);
    }
}
