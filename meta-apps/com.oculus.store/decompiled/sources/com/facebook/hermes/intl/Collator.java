package com.facebook.hermes.intl;

import X.AbstractC49922aJ;
import X.AbstractC49962aR;
import X.AbstractC49972aS;
import X.AbstractC49992aU;
import X.AbstractC50002aV;
import X.AbstractC50202aq;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06S;
import X.C1VU;
import X.C38591rr;
import X.C49982aT;
import X.C50212ar;
import X.C50222as;
import X.C50232at;
import X.EnumC46052Jc;
import X.EnumC49932aK;
import android.icu.text.RuleBasedCollator;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class Collator {
    public C50212ar mPlatformCollatorObject = new C50212ar();
    public C06S mResolvedCaseFirst;
    public String mResolvedCollation;
    public boolean mResolvedIgnorePunctuation;
    public C49982aT mResolvedLocaleObject;
    public C49982aT mResolvedLocaleObjectForResolvedOptions;
    public boolean mResolvedNumeric;
    public EnumC49932aK mResolvedSensitivity;
    public EnumC46052Jc mResolvedUsage;

    /* JADX WARN: Multi-variable type inference failed */
    public Collator(List<String> list, Map<String, Object> map) throws C38591rr {
        this.mResolvedCollation = "default";
        Integer num = C1VU.A01;
        this.mResolvedUsage = (EnumC46052Jc) AbstractC50002aV.A00(EnumC46052Jc.class, AbstractC50002aV.A01(num, map, AbstractC49922aJ.A01, "sort", "usage"));
        HashMap map2 = new HashMap();
        map2.put("localeMatcher", AbstractC50002aV.A01(num, map, AbstractC49922aJ.A02, "best fit", "localeMatcher"));
        Integer num2 = C1VU.A00;
        Object obj = AbstractC50202aq.A01;
        Object objA01 = AbstractC50002aV.A01(num2, map, obj, obj, "numeric");
        map2.put("kn", objA01 instanceof C50222as ? objA01 : String.valueOf(((Boolean) objA01).booleanValue()));
        map2.put("kf", AbstractC50002aV.A01(num, map, AbstractC49922aJ.A00, obj, "caseFirst"));
        HashMap<String, Object> mapA00 = AbstractC49962aR.A00(map2, list, Arrays.asList("co", "kf", "kn"));
        C49982aT c49982aT = (C49982aT) mapA00.get("locale");
        this.mResolvedLocaleObject = c49982aT;
        this.mResolvedLocaleObjectForResolvedOptions = c49982aT.A01();
        String strA00 = AbstractC50202aq.A00(mapA00, "co");
        this.mResolvedCollation = (String) (strA00 instanceof C50232at ? "default" : strA00);
        Object objA00 = AbstractC50202aq.A00(mapA00, "kn");
        if (objA00 instanceof C50232at) {
            this.mResolvedNumeric = false;
        } else {
            this.mResolvedNumeric = Boolean.parseBoolean((String) objA00);
        }
        String strA002 = AbstractC50202aq.A00(mapA00, "kf");
        this.mResolvedCaseFirst = (C06S) AbstractC50002aV.A00(C06S.class, strA002 instanceof C50232at ? "false" : strA002);
        if (this.mResolvedUsage == EnumC46052Jc.SEARCH) {
            C49982aT c49982aT2 = this.mResolvedLocaleObject;
            C49982aT.A00(c49982aT2);
            HashMap<String, String> map3 = AbstractC49992aU.A00;
            String str = map3.containsKey("collation") ? map3.get("collation") : "collation";
            ArrayList arrayList = new ArrayList();
            String keywordValue = c49982aT2.A01.getKeywordValue(str);
            if (keywordValue != null && !keywordValue.isEmpty()) {
                Collections.addAll(arrayList, keywordValue.split("-|_"));
            }
            ArrayList arrayList2 = new ArrayList();
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                Object next = it.next();
                Map<String, String> map4 = AbstractC49992aU.A05;
                if (map4.containsKey(next)) {
                    next = map4.get(next);
                }
                arrayList2.add(next);
            }
            Map<String, String> map5 = AbstractC49992aU.A05;
            arrayList2.add(map5.containsKey("search") ? map5.get("search") : "search");
            this.mResolvedLocaleObject.A03("co", arrayList2);
        }
        Object objA012 = AbstractC50002aV.A01(num, map, AbstractC49922aJ.A03, obj, "sensitivity");
        this.mResolvedSensitivity = !(objA012 instanceof C50222as) ? (EnumC49932aK) AbstractC50002aV.A00(EnumC49932aK.class, objA012) : this.mResolvedUsage == EnumC46052Jc.SORT ? EnumC49932aK.VARIANT : EnumC49932aK.LOCALE;
        this.mResolvedIgnorePunctuation = ((Boolean) AbstractC50002aV.A01(num2, map, obj, false, "ignorePunctuation")).booleanValue();
        C50212ar c50212ar = this.mPlatformCollatorObject;
        C49982aT c49982aT3 = this.mResolvedLocaleObject;
        C49982aT.A00(c49982aT3);
        RuleBasedCollator ruleBasedCollator = (RuleBasedCollator) android.icu.text.Collator.getInstance(c49982aT3.A01);
        c50212ar.A00 = ruleBasedCollator;
        ruleBasedCollator.setDecomposition(17);
        if (this.mResolvedNumeric) {
            c50212ar.A00.setNumericCollation(true);
        }
        int iOrdinal = this.mResolvedCaseFirst.ordinal();
        RuleBasedCollator ruleBasedCollator2 = c50212ar.A00;
        if (iOrdinal == 0) {
            ruleBasedCollator2.setUpperCaseFirst(true);
        } else if (iOrdinal != 1) {
            ruleBasedCollator2.setCaseFirstDefault();
        } else {
            ruleBasedCollator2.setLowerCaseFirst(true);
        }
        int iOrdinal2 = this.mResolvedSensitivity.ordinal();
        if (iOrdinal2 == 0) {
            c50212ar.A00.setStrength(0);
        } else if (iOrdinal2 == 1) {
            c50212ar.A00.setStrength(1);
        } else if (iOrdinal2 == 2) {
            c50212ar.A00.setStrength(0);
            c50212ar.A00.setCaseLevel(true);
        } else if (iOrdinal2 == 3) {
            c50212ar.A00.setStrength(2);
        }
        if (this.mResolvedIgnorePunctuation) {
            c50212ar.A00.setAlternateHandlingShifted(true);
        }
    }

    public static List<String> supportedLocalesOf(List<String> list, Map<String, Object> map) {
        boolean zEquals = ((String) AbstractC50002aV.A01(C1VU.A01, map, AbstractC49922aJ.A02, "best fit", "localeMatcher")).equals("best fit");
        String[] strArrA1b = AnonymousClass001.A1b(list, list.size());
        return Arrays.asList(zEquals ? AbstractC49972aS.A04(strArrA1b) : AbstractC49972aS.A05(strArrA1b));
    }

    public double compare(String str, String str2) {
        return this.mPlatformCollatorObject.A00.compare(str, str2);
    }

    public Map<String, Object> resolvedOptions() {
        String string;
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        C49982aT c49982aT = this.mResolvedLocaleObjectForResolvedOptions;
        C49982aT.A00(c49982aT);
        linkedHashMapA0y.put("locale", c49982aT.A01.toLanguageTag().replace("-kn-true", "-kn"));
        linkedHashMapA0y.put("usage", this.mResolvedUsage.toString());
        EnumC49932aK enumC49932aK = this.mResolvedSensitivity;
        EnumC49932aK enumC49932aK2 = EnumC49932aK.LOCALE;
        if (enumC49932aK == enumC49932aK2) {
            C50212ar c50212ar = this.mPlatformCollatorObject;
            RuleBasedCollator ruleBasedCollator = c50212ar.A00;
            if (ruleBasedCollator != null) {
                int strength = ruleBasedCollator.getStrength();
                enumC49932aK2 = strength == 0 ? c50212ar.A00.isCaseLevel() ? EnumC49932aK.CASE : EnumC49932aK.BASE : strength == 1 ? EnumC49932aK.ACCENT : EnumC49932aK.VARIANT;
            }
            string = enumC49932aK2.toString();
        } else {
            string = enumC49932aK.toString();
        }
        linkedHashMapA0y.put("sensitivity", string);
        linkedHashMapA0y.put("ignorePunctuation", Boolean.valueOf(this.mResolvedIgnorePunctuation));
        linkedHashMapA0y.put("collation", this.mResolvedCollation);
        linkedHashMapA0y.put("numeric", Boolean.valueOf(this.mResolvedNumeric));
        linkedHashMapA0y.put("caseFirst", this.mResolvedCaseFirst.toString());
        return linkedHashMapA0y;
    }
}
