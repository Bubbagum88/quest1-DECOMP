package com.oculus.panelapp.settings.avalanche;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.BufferedReader;
import java.io.File;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public class SpeedTestUtils {
    Map<String, Pattern> mPingSearchPatterns;
    Map<String, Pattern> mSearchPatterns;
    private static final String TAG = LoggingUtil.tag(SpeedTestUtils.class);
    private static final String[] mResultKeys = {"sessionId", "packetsExpected", "packetsReceived", "outOfOrderReceived", "PMin", "P25", "P50", "P75", "P95", "P99", "PMax"};
    private static final String[] mDefaultBinaryPaths = {"/sbin", "/system/sbin", "/product/bin", "/apex/com.android.runtime/bin", "/system/bin", "/system/xbin", "/odm/bin", "/vendor/bin", "/vendor/xbin"};
    private String mRetinaBinaryPath = "/bin/retina-client";
    private String mPingBinaryPath = "/bin/ping";
    String mServerAddr = null;
    Integer mServerPort = null;
    Integer mMaxBitrate = null;
    Integer mMaxDataBytes = null;
    boolean mDownlink = false;
    Integer defaultTestDurationSeconds = 5;
    boolean mSkipCerts = false;

    public SpeedTestUtils() {
        buildPatterns();
        hasRetinaBinary();
    }

    public void buildPatterns() {
        this.mSearchPatterns = new HashMap();
        for (String str : mResultKeys) {
            StringBuilder sb = new StringBuilder();
            sb.append(str);
            sb.append(": ([0-9]+)");
            sb.append(str.equals("PMax") ? "\\}" : ",");
            this.mSearchPatterns.put(str, Pattern.compile(sb.toString()));
        }
    }

    public boolean hasRetinaBinary() {
        File file = new File(this.mRetinaBinaryPath);
        if (file.exists() && file.canExecute()) {
            Log.i(TAG, "Found retina binary at: " + this.mRetinaBinaryPath);
            return true;
        }
        boolean z = false;
        for (String str : mDefaultBinaryPaths) {
            String str2 = str + "/retina-client";
            File file2 = new File(str2);
            if (file2.exists() && file2.canExecute()) {
                this.mRetinaBinaryPath = str2;
                Log.i(TAG, "Found retina binary at: " + str2);
                z = true;
            }
        }
        return z;
    }

    public boolean hasPingBinary() {
        File file = new File(this.mPingBinaryPath);
        if (file.exists() && file.canExecute()) {
            Log.i(TAG, "Found ping binary at: " + this.mPingBinaryPath);
            return true;
        }
        boolean z = false;
        for (String str : mDefaultBinaryPaths) {
            String str2 = str + "/ping";
            File file2 = new File(str2);
            if (file2.exists() && file2.canExecute()) {
                this.mPingBinaryPath = str2;
                Log.i(TAG, "Found ping binary at: " + str2);
                z = true;
            }
        }
        return z;
    }

    public SpeedTestUtils setServerTarget(String str, Integer num) {
        this.mServerAddr = str;
        this.mServerPort = num;
        return this;
    }

    public SpeedTestUtils setBitRate(Integer num) {
        this.mMaxBitrate = num;
        this.mMaxDataBytes = Integer.valueOf((this.defaultTestDurationSeconds.intValue() * num.intValue()) / 8);
        if (this.mMaxDataBytes.intValue() < 12000) {
            this.mMaxDataBytes = 12000;
        } else if (this.mMaxDataBytes.intValue() > 108000) {
            this.mMaxDataBytes = 108000;
        }
        return this;
    }

    public SpeedTestUtils downlink() {
        this.mDownlink = true;
        return this;
    }

    public SpeedTestUtils skip_certs() {
        this.mSkipCerts = true;
        return this;
    }

    public Map<String, Integer> runTest() throws Exception {
        if (!hasRetinaBinary()) {
            return null;
        }
        List<String> listBuildRetinaCMD = buildRetinaCMD();
        Log.d(TAG, "Retina CMD: " + listBuildRetinaCMD);
        try {
            return parseTextResult(new BufferedReader(new InputStreamReader(new ProcessBuilder(new String[0]).command(listBuildRetinaCMD).redirectErrorStream(true).start().getInputStream())));
        } catch (IOException e) {
            Log.e(TAG, "Failed to parse retina client result" + e.toString(), e);
            throw e;
        }
    }

    public Map<String, Integer> parseTextResult(BufferedReader bufferedReader) throws Exception {
        HashMap map = new HashMap();
        try {
            Pattern patternCompile = Pattern.compile("TELEMETRY_SERVER");
            while (true) {
                String line = bufferedReader.readLine();
                if (line != null) {
                    Log.d(TAG, "[CLI]: " + line);
                    if (patternCompile.matcher(line).find()) {
                        for (Map.Entry<String, Pattern> entry : this.mSearchPatterns.entrySet()) {
                            Matcher matcher = entry.getValue().matcher(line);
                            String key = entry.getKey();
                            if (matcher.find() && matcher.groupCount() == 1) {
                                Integer numValueOf = Integer.valueOf(Integer.parseInt(matcher.group(1)));
                                Log.d(TAG, "Retina found result :" + key + "=" + numValueOf);
                                map.put(key, numValueOf);
                            }
                        }
                    }
                } else {
                    Log.d(TAG, "Retina Speed Test: " + Arrays.asList(map));
                    return map;
                }
            }
        } catch (IOException e) {
            Log.e(TAG, "Failed to parse retina client result: " + e.toString(), e);
            throw e;
        }
    }

    public Map<String, Float> runPing() throws Exception {
        String str;
        if (!hasPingBinary() || (str = this.mServerAddr) == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList(Arrays.asList(this.mPingBinaryPath, "-c10", "-i0.2", str));
        Log.d(TAG, "Ping CMD: " + arrayList);
        try {
            return parsePingResult(new BufferedReader(new InputStreamReader(new ProcessBuilder(new String[0]).command(arrayList).redirectErrorStream(true).start().getInputStream())));
        } catch (IOException e) {
            Log.e(TAG, "Failed to parse retina client result" + e.toString(), e);
            throw e;
        }
    }

    public Map<String, Float> parsePingResult(BufferedReader bufferedReader) throws Exception {
        HashMap map = new HashMap();
        try {
            Pattern patternCompile = Pattern.compile("rtt");
            Pattern patternCompile2 = Pattern.compile("([0-9]+\\.[0-9]+)/([0-9]+\\.[0-9]+)/([0-9]+\\.[0-9]+)/([0-9]+\\.[0-9]+)");
            while (true) {
                String line = bufferedReader.readLine();
                if (line != null) {
                    Log.d(TAG, "[CLI]: " + line);
                    if (patternCompile.matcher(line).find()) {
                        Matcher matcher = patternCompile2.matcher(line);
                        if (matcher.find() && matcher.groupCount() == 4) {
                            map.put("rtt_min", Float.valueOf(Float.parseFloat(matcher.group(1))));
                            map.put("rtt_avg", Float.valueOf(Float.parseFloat(matcher.group(2))));
                            map.put("rtt_max", Float.valueOf(Float.parseFloat(matcher.group(3))));
                            map.put("rtt_mdev", Float.valueOf(Float.parseFloat(matcher.group(4))));
                        }
                    }
                } else {
                    Log.d(TAG, "Retina Speed Test: " + Arrays.asList(map));
                    return map;
                }
            }
        } catch (IOException e) {
            Log.e(TAG, "Failed to parse retina client result: " + e.toString(), e);
            throw e;
        }
    }

    public List<String> buildRetinaCMD() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(this.mRetinaBinaryPath);
        if (this.mServerAddr != null) {
            arrayList.add("-retina_server_addr=" + this.mServerAddr);
        }
        if (this.mServerPort != null) {
            arrayList.add("-retina_server_port=" + this.mServerPort);
        }
        if (this.mMaxBitrate != null) {
            arrayList.add("-max_bitrate_kbps=" + this.mMaxBitrate);
        }
        if (this.mMaxDataBytes != null) {
            arrayList.add("-max_data_bytes=" + this.mMaxDataBytes);
        }
        if (this.mDownlink) {
            arrayList.add("-downlink_test");
        }
        if (this.mSkipCerts) {
            arrayList.add("-debug_cert");
            arrayList.add("-skip_cert");
        }
        return arrayList;
    }
}
