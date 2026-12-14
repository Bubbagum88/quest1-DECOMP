package oculus.internal.systemresource;

import android.util.Log;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;

/* loaded from: classes.dex */
final class PSIMeasurement {
    private static final String TOTAL_PATTERN = "total=";
    private final long mFullPSILatency;
    private final long mSomePSILatency;
    private static final String TAG = PSIMeasurement.class.getSimpleName();
    private static boolean DEBUG = false;

    public PSIMeasurement(long j, long j2) {
        this.mSomePSILatency = j;
        this.mFullPSILatency = j2;
    }

    public long getSomePSILatency() {
        return this.mSomePSILatency;
    }

    public long getFullPSILatency() {
        return this.mFullPSILatency;
    }

    public static PSIMeasurement getPSIMeasurement() {
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(new File("/proc/pressure/memory")));
            if (DEBUG) {
                Log.v(TAG, "Start PSI Reading");
            }
            long j = Long.MIN_VALUE;
            long j2 = Long.MIN_VALUE;
            while (true) {
                String readLine = bufferedReader.readLine();
                if (readLine == null) {
                    break;
                }
                if (DEBUG) {
                    Log.v(TAG, readLine);
                }
                if (readLine.startsWith("some")) {
                    j2 = readTotal(readLine);
                } else if (readLine.startsWith("full")) {
                    j = readTotal(readLine);
                }
            }
            if (DEBUG) {
                Log.v(TAG, "End PSI Reading");
            }
            bufferedReader.close();
            if (j2 != Long.MIN_VALUE && j != Long.MIN_VALUE) {
                return new PSIMeasurement(j2, j);
            }
            return null;
        } catch (IOException e) {
            Log.e(TAG, "Could not read the file", e);
            return null;
        }
    }

    private static long readTotal(String str) {
        int indexOf = str.indexOf(TOTAL_PATTERN);
        if (indexOf >= 0) {
            try {
                return Long.parseLong(str.substring(indexOf + TOTAL_PATTERN.length()));
            } catch (NumberFormatException e) {
                return Long.MIN_VALUE;
            }
        }
        return Long.MIN_VALUE;
    }
}
