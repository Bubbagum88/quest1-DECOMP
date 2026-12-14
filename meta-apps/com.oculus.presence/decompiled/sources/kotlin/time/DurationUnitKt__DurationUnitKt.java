package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import androidx.core.graphics.PaintCompat;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class DurationUnitKt__DurationUnitKt extends DurationUnitKt__DurationUnitJvmKt {
    public static final DurationUnit durationUnitByShortName(String str) {
        Intrinsics.A03(str, 0);
        int hashCode = str.hashCode();
        if (hashCode != 100) {
            if (hashCode != 104) {
                if (hashCode != 109) {
                    if (hashCode != 115) {
                        if (hashCode != 3494) {
                            if (hashCode != 3525) {
                                if (hashCode == 3742 && str.equals("us")) {
                                    return DurationUnit.MICROSECONDS;
                                }
                            } else if (str.equals("ns")) {
                                return DurationUnit.NANOSECONDS;
                            }
                        } else if (str.equals("ms")) {
                            return DurationUnit.MILLISECONDS;
                        }
                    } else if (str.equals("s")) {
                        return DurationUnit.SECONDS;
                    }
                } else if (str.equals(PaintCompat.EM_STRING)) {
                    return DurationUnit.MINUTES;
                }
            } else if (str.equals("h")) {
                return DurationUnit.HOURS;
            }
        } else if (str.equals("d")) {
            return DurationUnit.DAYS;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unknown duration unit short name: ")));
    }

    public static final String shortName(DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 0);
        switch (durationUnit) {
            case NANOSECONDS:
                return "ns";
            case MICROSECONDS:
                return "us";
            case MILLISECONDS:
                return "ms";
            case SECONDS:
                return "s";
            case MINUTES:
                return PaintCompat.EM_STRING;
            case HOURS:
                return "h";
            case DAYS:
                return "d";
            default:
                throw AnonymousClass000.A0Z(AnonymousClass000.A0m(durationUnit, "Unknown unit: ").toString());
        }
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[DurationUnit.values().length];
            try {
                AnonymousClass001.A1L(DurationUnit.NANOSECONDS, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(DurationUnit.MICROSECONDS, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(DurationUnit.MILLISECONDS, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1C(DurationUnit.SECONDS, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[DurationUnit.MINUTES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                AnonymousClass003.A0j(DurationUnit.HOURS, iArr);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                AnonymousClass003.A0k(DurationUnit.DAYS, iArr);
            } catch (NoSuchFieldError unused7) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final DurationUnit durationUnitByIsoChar(char c, boolean z) {
        String str;
        if (z) {
            if (c == 'H') {
                return DurationUnit.HOURS;
            }
            if (c == 'M') {
                return DurationUnit.MINUTES;
            }
            if (c == 'S') {
                return DurationUnit.SECONDS;
            }
            str = "Invalid duration ISO time unit: ";
        } else {
            if (c == 'D') {
                return DurationUnit.DAYS;
            }
            str = "Invalid or unsupported duration ISO non-time unit: ";
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0l(AnonymousClass000.A0n(str), c));
    }
}
