package com.oculus.systemresource.utils;

import android.content.Context;
import android.content.res.AssetManager;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.utils.Util;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcessMappingReader {
    private static final String TAG = "ProcessMappingReader";

    public static Map<String, String> readProcessToGroupMappings(Context context) {
        Map<String, String> onCallMappings = getOnCallMappings(context);
        Map<String, String> teamMappings = getTeamMappings(context);
        return overrideMappings(applyMappings(onCallMappings, teamMappings), getOverrideBudgetMappings(context));
    }

    public static Map<String, Long> readMemoryBudgets(Context context) {
        Map<String, String> readMappings = readMappings(context, "memory_budgets_v31.txt");
        HashMap hashMap = new HashMap();
        for (Map.Entry<String, String> entry : readMappings.entrySet()) {
            String value = entry.getValue();
            try {
                hashMap.put(entry.getKey(), Long.valueOf(Long.parseLong(value) * Util.ONE_MiB_IN_BYTES));
            } catch (NumberFormatException unused) {
                BLog.e(TAG, "Could not convert budget to integer '%s'.", value);
            }
        }
        return hashMap;
    }

    public static Map<String, Long> readCpuBudgets(Context context) {
        Map<String, String> readMappings = readMappings(context, "cpu_budgets_v31.txt");
        HashMap hashMap = new HashMap();
        for (Map.Entry<String, String> entry : readMappings.entrySet()) {
            String value = entry.getValue();
            try {
                hashMap.put(entry.getKey(), Long.valueOf(Long.parseLong(value)));
            } catch (NumberFormatException unused) {
                BLog.e(TAG, "Could not convert budget to integer '%s'.", value);
            }
        }
        return hashMap;
    }

    private static Map<String, String> applyMappings(Map<String, String> map, Map<String, String> map2) {
        HashMap hashMap = new HashMap();
        for (Map.Entry<String, String> entry : map.entrySet()) {
            String value = entry.getValue();
            hashMap.put(entry.getKey(), map2.getOrDefault(value, value));
        }
        return hashMap;
    }

    private static Map<String, String> overrideMappings(Map<String, String> map, Map<String, String> map2) {
        HashMap hashMap = new HashMap(map);
        hashMap.putAll(map2);
        return hashMap;
    }

    public static Map<String, String> getOnCallMappings(Context context) {
        return readMappings(context, AnonymousClass1.$SwitchMap$com$oculus$systemresource$utils$Util$Platform[Util.getPlatform().ordinal()] != 1 ? "quest2_oncall_mappings.txt" : "quest1_oncall_mappings.txt");
    }

    /* renamed from: com.oculus.systemresource.utils.ProcessMappingReader$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$utils$Util$Platform = new int[Util.Platform.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$Platform[Util.Platform.Quest1.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$utils$Util$Platform[Util.Platform.Quest2.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static Map<String, String> getThreadMappings(Context context) {
        return readMappings(context, "thread_mappings.txt");
    }

    private static Map<String, String> getTeamMappings(Context context) {
        return readMappings(context, "team_mappings.txt");
    }

    private static Map<String, String> getOverrideBudgetMappings(Context context) {
        return readMappings(context, "override_budget_mappings.txt");
    }

    private static Map<String, String> readMappings(Context context, String str) {
        return parseMappings(readFile(context, str));
    }

    private static String[] readFile(Context context, String str) {
        AssetManager assets = context.getAssets();
        ArrayList arrayList = new ArrayList();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(assets.open(str)));
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    arrayList.add(readLine);
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
            bufferedReader.close();
        } catch (IOException unused2) {
            BLog.e(TAG, "Could not fully read the file '%s'", str);
        }
        return (String[]) arrayList.toArray(new String[0]);
    }

    private static Map<String, String> parseMappings(String[] strArr) {
        HashMap hashMap = new HashMap();
        Pattern compile = Pattern.compile("\\s*'(.*?)'\\s*=>\\s*'(.*)'\\s*");
        for (String str : strArr) {
            String trim = str.trim();
            if (!trim.startsWith("array(") && !trim.startsWith(")") && !trim.startsWith("#")) {
                Matcher matcher = compile.matcher(trim);
                if (matcher.find()) {
                    hashMap.put(matcher.group(1), matcher.group(2));
                } else {
                    BLog.e(TAG, "Could not match '%s'.", trim);
                }
            }
        }
        return hashMap;
    }
}
