package com.oculus.systemresource.logging;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.logging.ILogger;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FileLogger implements ILogger {
    private final Context mContext;
    private final String mOutputPath;
    private final String TAG = "SystemResourceFileLogger";

    @Nullable
    private PrintWriter mLogWriter = null;

    public FileLogger(Context context, @Nullable String str) {
        this.mContext = context;
        if (str != null) {
            this.mOutputPath = str;
        } else {
            this.mOutputPath = StringFormatUtil.formatStrLocaleSafe("%s/logs_%s.txt", this.mContext.getDataDir(), getFilenameTimestamp());
        }
        BLog.d("SystemResourceFileLogger", "Output path: %s", this.mOutputPath);
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void beginLog(String str) {
        initializeLogWriter();
        write("Begin Log: ".concat(String.valueOf(str)));
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void endLog(String str) {
        write("End Log: ".concat(String.valueOf(str)));
        cleanUpResources();
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logMemory(ILogger.LogNameType logNameType, String str, long j) {
        write(StringFormatUtil.formatStrLocaleSafe("Memory - %s: %s - %s in bytes", getNameTypeAsString(logNameType), str, Long.valueOf(j)));
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logCpuCreditsAsRaw(ILogger.LogNameType logNameType, String str, int i, ILogger.CpuCreditInfo cpuCreditInfo) {
        if (cpuCreditInfo.TotalCredits != -1) {
            write(StringFormatUtil.formatStrLocaleSafe("%CPU - %s: %s (%s) - Total: %s in CPU Credits", getNameTypeAsString(logNameType), str, Integer.valueOf(i), Integer.valueOf(cpuCreditInfo.TotalCredits)));
        } else {
            write(StringFormatUtil.formatStrLocaleSafe("CPU - %s: %s (%s) - SLVS: %s / GLDS: %s / GLDC: %s in CPU Credits", getNameTypeAsString(logNameType), str, Integer.valueOf(i), Integer.valueOf(cpuCreditInfo.SilverService), Integer.valueOf(cpuCreditInfo.GoldService), Integer.valueOf(cpuCreditInfo.GoldContent)));
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logCpuCreditsAsJson(JSONObject jSONObject) {
        write(StringFormatUtil.formatStrLocaleSafe("CPU - %s", jSONObject.toString()));
    }

    private String getLogTimestamp() {
        return new SimpleDateFormat("MM-dd HH:mm:ss.SSS", Locale.ROOT).format(new Date());
    }

    private String getFilenameTimestamp() {
        return new SimpleDateFormat("yy_MM_dd-HH_mm_ss", Locale.ROOT).format(new Date());
    }

    private void write(String str) {
        if (this.mLogWriter == null) {
            BLog.e("SystemResourceFileLogger", "Writer was not initialized.");
            initializeLogWriter();
        }
        PrintWriter printWriter = this.mLogWriter;
        if (printWriter != null) {
            printWriter.println(StringFormatUtil.formatStrLocaleSafe("%s %s", getLogTimestamp(), str));
        }
    }

    private void initializeLogWriter() {
        FileWriter fileWriter;
        BufferedWriter bufferedWriter;
        String str = this.mOutputPath;
        if (str == null) {
            BLog.e("SystemResourceFileLogger", "Output path was not set.");
            return;
        }
        File file = new File(str);
        File parentFile = file.getParentFile();
        if (parentFile != null && !parentFile.exists() && !parentFile.mkdirs()) {
            BLog.e("SystemResourceFileLogger", "Unable to create directories for the output path.");
            return;
        }
        if (!file.exists()) {
            try {
                file.createNewFile();
            } catch (IOException e) {
                BLog.e("SystemResourceFileLogger", e, "Unable to create a new output file.");
                return;
            }
        }
        BufferedWriter bufferedWriter2 = null;
        try {
            fileWriter = new FileWriter(file, true);
            try {
                bufferedWriter = new BufferedWriter(fileWriter);
            } catch (IOException e2) {
                e = e2;
            }
        } catch (IOException e3) {
            e = e3;
            fileWriter = null;
        }
        try {
            this.mLogWriter = new PrintWriter(bufferedWriter);
        } catch (IOException e4) {
            e = e4;
            bufferedWriter2 = bufferedWriter;
            BLog.e("SystemResourceFileLogger", e, "Unable to initialize log writer.");
            cleanUpResources();
            if (bufferedWriter2 != null) {
                try {
                    bufferedWriter2.close();
                } catch (IOException e5) {
                    BLog.e("SystemResourceFileLogger", e5, "Error while trying to clean up log writer.");
                }
            }
            if (fileWriter != null) {
                try {
                    fileWriter.close();
                } catch (IOException e6) {
                    BLog.e("SystemResourceFileLogger", e6, "Error while trying to clean up log writer.");
                }
            }
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void cleanUpResources() {
        PrintWriter printWriter = this.mLogWriter;
        if (printWriter != null) {
            printWriter.close();
            this.mLogWriter = null;
        }
    }

    private String getNameTypeAsString(ILogger.LogNameType logNameType) {
        return logNameType == ILogger.LogNameType.BudgetName ? "Budget" : "Process";
    }
}
