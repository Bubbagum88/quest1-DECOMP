package kotlin;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.muxing.MuxerWrapper;
import java.util.ArrayList;
import java.util.List;

@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09581vt {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public final List<MuxerWrapper> A04;

    public C09581vt(List<MuxerWrapper> list) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        this.A04 = arrayListA0j;
        arrayListA0j.addAll(list);
        this.A00 = -1L;
        this.A02 = -1L;
        this.A01 = -1L;
        this.A03 = -1L;
    }
}
