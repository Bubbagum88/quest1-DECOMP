package X;

import androidx.media3.common.Timeline;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.0G0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G0 implements InterfaceC009004d {
    public InterfaceC03860Gl A00;
    public InterfaceC03860Gl A01;
    public C003201g A02;
    public HeroPlayerSetting A03;
    public Map<String, String> A04;

    @Override // X.InterfaceC009004d
    public final C0JN[] A3X(Timeline timeline, C0PM c0pm, InterfaceC03180Dq interfaceC03180Dq, C06K[] c06kArr) {
        C0JN c03770Gb;
        String str;
        int length = c06kArr.length;
        C0JN[] c0jnArr = new C0JN[length];
        ArrayList arrayList = new ArrayList();
        for (C06K c06k : c06kArr) {
            if (c06k != null && c06k.A00.A02 == 1) {
                for (int i : c06k.A01) {
                    arrayList.add(c06k.A00.A04[i]);
                }
            }
        }
        InterfaceC03920Gr interfaceC03920GrA00 = C0GN.A00(arrayList);
        for (int i2 = 0; i2 < length; i2++) {
            C06K c06k2 = c06kArr[i2];
            if (c06k2 != null && c06k2.A01.length != 0) {
                int i3 = c06k2.A00.A02;
                if (3 == i3 || !(c06k2.A01.length != 1 || 1 == i3 || 2 == i3)) {
                    c03770Gb = new C03770Gb(c06k2.A00, new int[]{c06k2.A01[0]});
                } else {
                    C0MG c0mg = c06k2.A00;
                    int[] iArr = c06k2.A01;
                    InterfaceC03860Gl interfaceC03860Gl = this.A00;
                    if (interfaceC03860Gl == null || (str = c0mg.A04[0].A0X) == null || !str.startsWith("audio")) {
                        interfaceC03860Gl = this.A01;
                    }
                    c03770Gb = new C0GR(c0mg, interfaceC03860Gl, interfaceC03920GrA00, this.A02, this.A03, iArr);
                }
                c0jnArr[i2] = c03770Gb;
            }
        }
        return c0jnArr;
    }
}
