package X;

import X.AbstractC31541fH;
import X.AbstractC31621fR;
import androidx.work.OverwritingInputMerger;
import java.util.LinkedHashSet;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.1fH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31541fH<B extends AbstractC31541fH<B, ?>, W extends AbstractC31621fR> {
    public C31571fK A00;
    public UUID A01;
    public final Set<String> A02;

    public AbstractC31541fH(Class<? extends C1CS> cls) {
        UUID uuidRandomUUID = UUID.randomUUID();
        C12060fs.A0L(uuidRandomUUID);
        this.A01 = uuidRandomUUID;
        String string = uuidRandomUUID.toString();
        String name = cls.getName();
        C1fF c1fF = C1fF.A04;
        String name2 = OverwritingInputMerger.class.getName();
        C16220oH c16220oH = C16220oH.A01;
        C31501fB c31501fB = C31501fB.A09;
        Integer num = C1VU.A00;
        this.A00 = new C31571fK(c31501fB, c16220oH, c16220oH, c1fF, false, num, num, string, name, name2, null, 0, 0, 0, 0, -256, 0L, 0L, 0L, 30000L, -1L, 0L, -1L, Long.MAX_VALUE, false);
        LinkedHashSet linkedHashSet = new LinkedHashSet(2);
        linkedHashSet.add(new String[]{name}[0]);
        this.A02 = linkedHashSet;
    }

    public W A00() {
        return new C31641fT(this.A00, this.A02, this.A01);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final W A01() {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31541fH.A01():X.1fR");
    }
}
