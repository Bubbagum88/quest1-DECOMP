package com.facebook.auth.viewercontext;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ViewerContextDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> A00;

    public ViewerContextDeserializer() {
        this.A00 = ViewerContext.class;
    }
}
