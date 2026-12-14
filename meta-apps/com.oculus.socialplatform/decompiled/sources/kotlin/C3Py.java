package kotlin;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.3Py, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3Py {

    @Nullable
    public Function<String, Void> A07;

    @Nullable
    public Function<Boolean, Void> A08;
    public List<String> A05 = Collections.EMPTY_LIST;
    public String A04 = "";
    public String A03 = "";
    public long A01 = 0;
    public int A00 = 0;
    public boolean A09 = true;

    @Nullable
    public Map<String, Double> A06 = new HashMap<String, Double>() { // from class: X.3Q3
    };
    public Double A02 = Double.valueOf(0.0d);

    public final void A00() {
        int i = this.A00;
        int i2 = i < 5 ? i + 1 : 5;
        this.A00 = i2;
        this.A09 = this.A09 && i2 != 5;
    }
}
