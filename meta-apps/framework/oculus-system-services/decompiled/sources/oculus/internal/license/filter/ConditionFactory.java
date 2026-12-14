package oculus.internal.license.filter;

import com.oculus.license.FilterClass;
import com.oculus.license.FilterConfig;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class ConditionFactory {
    public Condition[] fromFilterConfigs(FilterConfig[] filterConfigArr) throws UnrecognizedConditionException, InvalidConfigurationException {
        ArrayList arrayList = new ArrayList();
        for (FilterConfig filterConfig : filterConfigArr) {
            int i = AnonymousClass1.$SwitchMap$com$oculus$license$FilterClass[filterConfig.filterClass.ordinal()];
            if (i == 1) {
                arrayList.add(SecurityPrincipalFilter.create(filterConfig.configuration));
            } else if (i == 2) {
                arrayList.add(SystemAttributeFilter.create(filterConfig.configuration));
            } else {
                throw new UnrecognizedConditionException("Unrecognized Rule condition filter class.");
            }
        }
        return (Condition[]) arrayList.toArray(new Condition[0]);
    }

    /* renamed from: oculus.internal.license.filter.ConditionFactory$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$license$FilterClass = new int[FilterClass.values().length];

        static {
            try {
                $SwitchMap$com$oculus$license$FilterClass[FilterClass.SecurityPrincipalFilter.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$license$FilterClass[FilterClass.SystemAttributeFilter.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
        }
    }
}
