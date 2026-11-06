package X;

import androidx.media3.common.DrmInitData;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Q7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q7 extends C0QH {
    public final String A00;
    public final List<C0QX> A01;

    public C0Q7(String str, String str2, String str3, long j, long j2) {
        this(null, null, str, "", str2, str3, ImmutableList.of(), -1, 0L, -9223372036854775807L, j, j2, false);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0Q7;Ljava/lang/String;JIJLandroidx/media3/common/DrmInitData;Ljava/lang/String;Ljava/lang/String;JJZLjava/util/List<LX/0QX;>;)V */
    public C0Q7(DrmInitData drmInitData, C0Q7 c0q7, String str, String str2, String str3, String str4, List list, int i, long j, long j2, long j3, long j4, boolean z) {
        super(drmInitData, c0q7, str, str3, str4, i, j, j2, j3, j4, z);
        this.A00 = str2;
        this.A01 = ImmutableList.A08(list);
    }
}
