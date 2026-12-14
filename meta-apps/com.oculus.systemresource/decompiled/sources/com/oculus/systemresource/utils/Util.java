package com.oculus.systemresource.utils;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.DeviceType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Util {
    public static final int DOMAIN_CPU_CREDIT_GOLD_CONTENT_INDEX = 1;
    public static final int DOMAIN_CPU_CREDIT_GOLD_SERVICE_INDEX = 2;
    public static final int DOMAIN_CPU_CREDIT_SILVER_SERVICE_INDEX = 0;
    public static final int DOMAIN_CPU_CREDIT_SIZE = 3;
    public static final long ONE_GiB_IN_BYTES = 1073741824;
    public static final long ONE_KiB_IN_BYTES = 1024;
    public static final long ONE_MiB_IN_BYTES = 1048576;
    private static final String TAG = "Util";

    public enum AppendCpuInfoFlag {
        FullDisplay,
        WithComparisonCredit,
        SkipZero
    }

    public enum GetCpuInfoFlag {
        FullDisplay,
        ShortDisplay,
        MaxComparisonDisplay
    }

    public enum Platform {
        Quest1,
        Quest2
    }

    public static String formatSize(long j) {
        if (Math.abs(j) < ONE_KiB_IN_BYTES) {
            return String.format("%s B", Long.valueOf(j));
        }
        if (Math.abs(j) < ONE_MiB_IN_BYTES) {
            double d = j;
            Double.isNaN(d);
            return String.format("%1.1f KiB", Double.valueOf(d / 1024.0d));
        }
        if (Math.abs(j) < ONE_GiB_IN_BYTES) {
            double d2 = j;
            Double.isNaN(d2);
            return String.format("%1.3f MiB", Double.valueOf(d2 / 1048576.0d));
        }
        double d3 = j;
        Double.isNaN(d3);
        return String.format("%1.3f GiB", Double.valueOf(d3 / 1.073741824E9d));
    }

    public static String formatShortSize(long j) {
        if (Math.abs(j) < ONE_KiB_IN_BYTES) {
            return String.format("%s B", Long.valueOf(j));
        }
        if (Math.abs(j) < ONE_MiB_IN_BYTES) {
            double d = j;
            Double.isNaN(d);
            return String.format("%1.0f KiB", Double.valueOf(d / 1024.0d));
        }
        if (Math.abs(j) < ONE_GiB_IN_BYTES) {
            double d2 = j;
            Double.isNaN(d2);
            return String.format("%1.0f MiB", Double.valueOf(d2 / 1048576.0d));
        }
        double d3 = j;
        Double.isNaN(d3);
        return String.format("%1.0f GiB", Double.valueOf(d3 / 1.073741824E9d));
    }

    public static String formatSizeWithSign(long j) {
        return (j > 0 ? "+" : "-") + formatSize(j);
    }

    public static Platform getPlatform() {
        if (AnonymousClass1.$SwitchMap$com$oculus$device$DeviceType[DeviceType.current().ordinal()] == 1) {
            return Platform.Quest1;
        }
        return Platform.Quest2;
    }

    public static class DomainText {
        public final String GoldContentText;
        public final String GoldServicesText;
        public final String SilverServicesText;

        public DomainText(GetCpuInfoFlag getCpuInfoFlag) {
            int i = AnonymousClass1.$SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag[getCpuInfoFlag.ordinal()];
            if (i == 2) {
                this.SilverServicesText = "SLVS";
                this.GoldServicesText = "GLDS";
                this.GoldContentText = "GLDC";
            } else if (i != 3) {
                this.SilverServicesText = "Silver Services";
                this.GoldServicesText = "Gold Services";
                this.GoldContentText = "Gold Content";
            } else {
                this.SilverServicesText = "SLVS/MAX";
                this.GoldServicesText = "GLDS/MAX";
                this.GoldContentText = "GLDC/MAX";
            }
        }
    }

    public static CpuInfo[] getDomainInfos(GetCpuInfoFlag getCpuInfoFlag, int[] iArr, int[] iArr2) {
        DomainText domainText = new DomainText(getCpuInfoFlag);
        if (iArr.length == 3 && iArr2.length == 3) {
            return new CpuInfo[]{new CpuInfo(domainText.SilverServicesText, iArr[0], iArr2[0]), new CpuInfo(domainText.GoldContentText, iArr[1], iArr2[1]), new CpuInfo(domainText.GoldServicesText, iArr[2], iArr2[2])};
        }
        BLog.e(TAG, "Incorrect domainCredits (%s) or comparisonDomainCpuCredit(%s) vs expected: %s", Integer.valueOf(iArr.length), iArr2, 3);
        return new CpuInfo[0];
    }

    public static CpuInfo[] getCpuInfos(GetCpuInfoFlag getCpuInfoFlag, int[] iArr, int[] iArr2) {
        int[] sumCoresToDomainCredits = sumCoresToDomainCredits(iArr);
        if (sumCoresToDomainCredits.length != iArr2.length) {
            BLog.e(TAG, "Mismatched: %s/%s", Integer.valueOf(sumCoresToDomainCredits.length), Integer.valueOf(iArr2.length));
            return new CpuInfo[0];
        }
        return getDomainInfos(getCpuInfoFlag, sumCoresToDomainCredits, iArr2);
    }

    public static int[] sumCoresToDomainCredits(int[] iArr) {
        int sumCpuCredit;
        int sumCpuCredit2;
        int i;
        if (iArr.length != 8) {
            BLog.e(TAG, "Incorrect number of cores: %s", Integer.valueOf(iArr.length));
            return new int[0];
        }
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$systemresource$utils$Util$Platform[getPlatform().ordinal()];
        if (i2 == 1) {
            sumCpuCredit = sumCpuCredit(iArr, 0, 1, 2, 3);
            int i3 = iArr[4];
            sumCpuCredit2 = sumCpuCredit(iArr, 5, 6, 7);
            i = i3;
        } else if (i2 == 2) {
            sumCpuCredit = sumCpuCredit(iArr, 0, 1, 2, 3);
            i = iArr[7];
            sumCpuCredit2 = sumCpuCredit(iArr, 4, 5, 6);
        } else {
            BLog.e(TAG, "Unknown platform");
            return new int[0];
        }
        return new int[]{sumCpuCredit, sumCpuCredit2, i};
    }

    /* renamed from: com.oculus.systemresource.utils.Util$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$device$DeviceType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$utils$Util$Platform = new int[Platform.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$Platform[Platform.Quest1.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$Platform[Platform.Quest2.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag = new int[GetCpuInfoFlag.values().length];
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag[GetCpuInfoFlag.FullDisplay.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag[GetCpuInfoFlag.ShortDisplay.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$GetCpuInfoFlag[GetCpuInfoFlag.MaxComparisonDisplay.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$device$DeviceType = new int[DeviceType.values().length];
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Monterey.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Hollywood.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public static void appendCpuInfos(StringBuilder sb, AppendCpuInfoFlag appendCpuInfoFlag, CpuInfo[] cpuInfoArr) {
        for (CpuInfo cpuInfo : cpuInfoArr) {
            if (appendCpuInfoFlag != AppendCpuInfoFlag.SkipZero || cpuInfo.CpuCredit > 0) {
                sb.append(cpuInfo.Name);
                sb.append(": ");
                sb.append(cpuInfo.CpuCredit);
                if (appendCpuInfoFlag == AppendCpuInfoFlag.WithComparisonCredit) {
                    sb.append('/');
                    sb.append(cpuInfo.ComparisonCpuCredit);
                }
                sb.append("  ");
            }
        }
    }

    private static int sumCpuCredit(int[] iArr, int i, int i2, int i3) {
        return iArr[i] + iArr[i2] + iArr[i3];
    }

    private static int sumCpuCredit(int[] iArr, int i, int i2, int i3, int i4) {
        return iArr[i] + iArr[i2] + iArr[i3] + iArr[i4];
    }
}
