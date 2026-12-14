package kotlin;

import android.net.Uri;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* renamed from: X.1D, reason: invalid class name */
/* loaded from: classes.dex */
public class C1D {

    @Nullable
    public List<Uri> A00;

    @Nullable
    public JSONObject A01;

    /* JADX WARN: Incorrect types in method signature: (Lorg/json/JSONObject;Ljava/util/List<Landroid/net/Uri;>;)V */
    public C1D(@Nullable List list, @Nullable JSONObject jSONObject) {
        this.A01 = jSONObject;
        this.A00 = list;
    }
}
