package X;

import com.facebook.fbreact.i18n.FbReactI18nModule;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.text.DecimalFormat;
import java.text.DecimalFormatSymbols;
import java.text.NumberFormat;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.0mW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15360mW extends AbstractC24541Cu implements TurboModule {
    public final Map<String, Object> getConstants() {
        FbReactI18nModule fbReactI18nModule = (FbReactI18nModule) this;
        ReactMarker.logMarker(EnumC38891sU.A0H);
        InterfaceC15250mI interfaceC15250mI = fbReactI18nModule.A00;
        C12060fs.A0P(interfaceC15250mI, 0);
        HashMap map = new HashMap();
        Locale localeA5X = interfaceC15250mI.A5X();
        C12060fs.A0L(localeA5X);
        map.put("localeIdentifier", localeA5X.toString());
        map.put("localeCountryCode", localeA5X.getCountry());
        map.put("fbLocaleIdentifier", interfaceC15250mI.A7B());
        HashMap map2 = new HashMap();
        NumberFormat numberFormat = NumberFormat.getInstance(localeA5X);
        C12060fs.A0Y(numberFormat, "null cannot be cast to non-null type java.text.DecimalFormat");
        DecimalFormatSymbols decimalFormatSymbols = DecimalFormatSymbols.getInstance(localeA5X);
        map2.put("decimalSeparator", String.valueOf(decimalFormatSymbols.getDecimalSeparator()));
        map2.put("numberDelimiter", String.valueOf(decimalFormatSymbols.getGroupingSeparator()));
        map2.put("minDigitsForThousandsSeparator", Integer.valueOf(((DecimalFormat) numberFormat).getGroupingSize()));
        map.put("FallbackNumberFormatConfig", map2);
        HashMap map3 = new HashMap(map);
        String str = fbReactI18nModule.A01;
        if (str != null) {
            map3.put("impressionEventName", str);
        }
        ReactMarker.logMarker(EnumC38891sU.A0G);
        return map3;
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getOverrideContent(String str);

    @ReactMethod
    public abstract void setLocale(String str);
}
