package oculus.internal.license.filter;

import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import oculus.internal.license.EvaluationContext;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SystemAttributeFilter implements Condition {
    private final LogicalTest logicalEvaluation;
    private final HashSet<String> requestedAttributes;

    public SystemAttributeFilter(List<String> list, LogicalTest logicalTest) {
        this.requestedAttributes = new HashSet<>(list);
        this.logicalEvaluation = logicalTest;
    }

    public static SystemAttributeFilter create(JSONObject jSONObject) throws InvalidConfigurationException {
        Configuration fromJson = Configuration.fromJson(jSONObject);
        return new SystemAttributeFilter(fromJson.systemAttributes, fromJson.logicalTest);
    }

    @Override // oculus.internal.license.filter.Condition
    public boolean test(EvaluationContext evaluationContext) {
        Set unmodifiableSet = Collections.unmodifiableSet(evaluationContext.getSystemAttributes());
        int i = AnonymousClass1.$SwitchMap$oculus$internal$license$filter$LogicalTest[this.logicalEvaluation.ordinal()];
        if (i == 1) {
            return unmodifiableSet.containsAll(this.requestedAttributes);
        }
        if (i == 2) {
            new HashSet(unmodifiableSet).retainAll(this.requestedAttributes);
            return !r0.isEmpty();
        }
        if (i == 3) {
            HashSet hashSet = new HashSet(unmodifiableSet);
            hashSet.retainAll(this.requestedAttributes);
            return hashSet.isEmpty();
        }
        return false;
    }

    /* renamed from: oculus.internal.license.filter.SystemAttributeFilter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$license$filter$LogicalTest = new int[LogicalTest.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$license$filter$LogicalTest[LogicalTest.all.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$license$filter$LogicalTest[LogicalTest.any.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$license$filter$LogicalTest[LogicalTest.none.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
        }
    }

    private static final class Configuration {
        final LogicalTest logicalTest;
        final List<String> systemAttributes;

        Configuration(LogicalTest logicalTest, List<String> list) {
            this.logicalTest = logicalTest;
            this.systemAttributes = list;
        }

        static Configuration fromJson(JSONObject jSONObject) throws InvalidConfigurationException {
            try {
                JSONArray jSONArray = jSONObject.getJSONArray("system_attributes");
                ArrayList arrayList = new ArrayList();
                for (int i = 0; i < jSONArray.length(); i++) {
                    arrayList.add(jSONArray.getString(i));
                }
                return new Configuration(LogicalTest.fromString(jSONObject.getString("logical_test")), arrayList);
            } catch (IllegalArgumentException | JSONException e) {
                throw new InvalidConfigurationException(e);
            }
        }
    }
}
