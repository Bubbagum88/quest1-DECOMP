package kotlin;

import android.net.Uri;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class NS {

    @Nullable
    public List<Uri> A00;

    @Nullable
    public JSONObject A01;

    /* JADX WARN: Incorrect types in method signature: (Lorg/json/JSONObject;Ljava/util/List<Landroid/net/Uri;>;)V */
    public NS(@Nullable List list, @Nullable JSONObject jSONObject) {
        this.A01 = jSONObject;
        this.A00 = list;
    }
}
