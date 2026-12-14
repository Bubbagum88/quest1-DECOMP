package X;

import com.facebook.assistant.oacr.ComponentsSet;
import com.facebook.assistant.oacr.config.OacrTrimSpec;

/* renamed from: X.0hg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06750hg {
    public abstract OacrTrimSpec getSpec();

    public abstract void load(ComponentsSet componentsSet);

    public void warmup(ComponentsSet componentsSet) {
        C02940Rv.A07(componentsSet, 0);
        load(componentsSet);
    }

    public static OacrTrimSpec A00(Object obj) {
        Object[] objArr = new Object[8];
        System.arraycopy(new Object[]{obj, false, true, true, "ondevice", false, true, false}, 0, objArr, 0, 8);
        OacrTrimSpec oacrTrimSpec = new OacrTrimSpec();
        oacrTrimSpec.A02("com.facebook.assistant.oacr.config.OacrTrimSpec", objArr);
        return oacrTrimSpec;
    }

    public boolean equals(Object obj) {
        return C02940Rv.A0D(getClass(), obj != null ? obj.getClass() : null);
    }

    public int hashCode() {
        return getSpec().hashCode();
    }
}
