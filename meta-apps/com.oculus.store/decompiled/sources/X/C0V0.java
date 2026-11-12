package X;

import androidx.media3.common.Timeline;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0V0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V0 extends AbstractC07460Uv {
    public final int A00;
    public final int A01;
    public final HashMap<Object, Integer> A02;
    public final int[] A03;
    public final int[] A04;
    public final Timeline[] A05;
    public final Object[] A06;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Collection<+LX/0WL;>;LX/0WX;)V */
    public C0V0(C0WX c0wx, Collection collection) {
        Timeline[] timelineArr = new Timeline[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            timelineArr[i] = ((C0WL) it.next()).AA6();
            i++;
        }
        Object[] objArr = new Object[collection.size()];
        Iterator it2 = collection.iterator();
        int i2 = 0;
        while (it2.hasNext()) {
            objArr[i2] = ((C0WL) it2.next()).AAI();
            i2++;
        }
        this(c0wx, timelineArr, objArr);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0V0(C0WX c0wx, Timeline[] timelineArr, Object[] objArr) {
        super(c0wx);
        int i = 0;
        int length = timelineArr.length;
        this.A05 = timelineArr;
        this.A03 = new int[length];
        this.A04 = new int[length];
        this.A06 = objArr;
        this.A02 = new HashMap<>();
        int iA03 = 0;
        int iA02 = 0;
        int i2 = 0;
        while (i < length) {
            Timeline timeline = timelineArr[i];
            Timeline[] timelineArr2 = this.A05;
            timelineArr2[i2] = timeline;
            this.A04[i2] = iA03;
            this.A03[i2] = iA02;
            iA03 += timeline.A03();
            iA02 += timelineArr2[i2].A02();
            this.A02.put(objArr[i2], Integer.valueOf(i2));
            i++;
            i2++;
        }
        this.A01 = iA03;
        this.A00 = iA02;
    }
}
