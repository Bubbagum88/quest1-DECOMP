package com.facebook.common.procread;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.StrictMode;
import android.system.ErrnoException;
import android.system.Os;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.InterruptedIOException;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class NewProcReader implements IProcReader {
    private static final int ERROR_LEN = -1;
    private static final int FILE_NOT_EXIST_ERROR_LEN = -2147483647;
    private static final int READ_PROC_FILE_BUFFER_SIZE = 384;
    private static final int READ_PROC_LINE_BUFFER_SIZE = 2048;
    private static final String TAG = "NewProcReader";
    private final Set<String> mFilesCannotAccess = new HashSet();

    static NewProcReader create() {
        return new NewProcReader();
    }

    NewProcReader() {
    }

    @Override // com.facebook.common.procread.IProcReader
    public int readProcFile(String fileName, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        byte[] buffer = new byte[READ_PROC_FILE_BUFFER_SIZE];
        int len = readFile(fileName, buffer);
        if (len < 0) {
            Log.i(TAG, "Unable to open and read process file: " + fileName);
            return 4;
        }
        if (parseProcLine(buffer, 0, len, format, outStrings, outLongs, outFloats)) {
            return 0;
        }
        return 5;
    }

    @Override // com.facebook.common.procread.IProcReader
    public boolean parseProcLine(byte[] buffer, int startIndex, int endIndex, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        int end;
        int NL;
        int NR;
        int di;
        int di2;
        byte c;
        int di3;
        int NB;
        int di4 = endIndex;
        int[] iArr = format;
        int NB2 = buffer.length;
        int NF = iArr.length;
        int NS = outStrings != null ? outStrings.length : 0;
        int NL2 = outLongs != null ? outLongs.length : 0;
        int NR2 = outFloats != null ? outFloats.length : 0;
        int HIGHEST_OUT_ARRAY_LENGTH = Math.max(NS, Math.max(NL2, NR2));
        boolean res = true;
        int NB3 = 0;
        int i = startIndex;
        int i2 = 0;
        while (i2 < NF) {
            int mode = iArr[i2];
            int NF2 = NF;
            if ((mode & 512) != 0) {
                i++;
            } else if ((mode & 1024) != 0) {
                if (buffer[i] == 34) {
                    i++;
                } else {
                    mode &= -1025;
                }
            }
            char term = (char) (mode & 255);
            int start = i;
            if (i >= di4) {
                Log.i(TAG, "Ran off end of data @" + i);
                return false;
            }
            boolean res2 = res;
            int end2 = -1;
            if ((mode & 512) != 0) {
                while (i < di4) {
                    int end3 = end2;
                    if (buffer[i] == 41) {
                        break;
                    }
                    i++;
                    end2 = end3;
                }
                end = i;
                i++;
            } else if ((mode & 1024) == 0) {
                end = -1;
            } else {
                while (buffer[i] != 34 && i < di4) {
                    i++;
                }
                end = i;
                i++;
            }
            while (i < di4 && buffer[i] != term) {
                i++;
            }
            if (end < 0) {
                end = i;
            }
            if (i < di4) {
                i++;
                if ((mode & 256) != 0) {
                    while (i < di4 && buffer[i] == term) {
                        i++;
                    }
                }
            }
            if ((mode & 28672) != 0) {
                boolean setEnd = end < NB2;
                if (setEnd) {
                    c = buffer[end];
                    buffer[end] = 0;
                } else {
                    c = 0;
                }
                if ((mode & 16384) != 0) {
                    di3 = NB3;
                    if (di3 >= NR2 || outFloats == null) {
                        di2 = NB2;
                        NB = start;
                    } else {
                        di2 = NB2;
                        NB = start;
                        outFloats[di3] = ByteParse.strtof(buffer, NB, null);
                    }
                } else {
                    di3 = NB3;
                    di2 = NB2;
                    NB = start;
                }
                if ((mode & 8192) == 0 || di3 >= NL2 || outLongs == null) {
                    NL = NL2;
                    NR = NR2;
                } else if ((mode & 2048) != 0) {
                    NL = NL2;
                    NR = NR2;
                    outLongs[di3] = buffer[NB];
                } else {
                    NL = NL2;
                    NR = NR2;
                    outLongs[di3] = ByteParse.strtoll(buffer, NB, 10, null);
                }
                if ((mode & 4096) != 0 && di3 < NS && outStrings != null) {
                    int endOfStr = findChar(buffer, NB, (char) 0, buffer.length);
                    String str = new String(buffer, NB, endOfStr - NB);
                    outStrings[di3] = str;
                }
                if (setEnd) {
                    buffer[end] = c;
                }
                di = di3 + 1;
                if (di >= HIGHEST_OUT_ARRAY_LENGTH) {
                    return res2;
                }
            } else {
                NL = NL2;
                NR = NR2;
                di = NB3;
                di2 = NB2;
            }
            i2++;
            iArr = format;
            NB2 = di2;
            NF = NF2;
            res = res2;
            NL2 = NL;
            NR2 = NR;
            NB3 = di;
            di4 = endIndex;
        }
        return res;
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x0096, code lost:
    
        if (r6[r12] == 10) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0099, code lost:
    
        r1 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00d5, code lost:
    
        if (r6[r12] != 10) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00d7, code lost:
    
        r12 = r12 + 1;
     */
    @Override // com.facebook.common.procread.IProcReader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean readProcLines(java.lang.String r20, java.lang.String[] r21, long[] r22) {
        /*
            Method dump skipped, instructions count: 247
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.procread.NewProcReader.readProcLines(java.lang.String, java.lang.String[], long[]):boolean");
    }

    private int readFile(String file, byte[] outBuffer) {
        if (this.mFilesCannotAccess.contains(file)) {
            return -1;
        }
        Object threadPolicy = null;
        if (Build.VERSION.SDK_INT >= 9) {
            threadPolicy = StrictMode.allowThreadDiskReads();
        }
        try {
            int len = readFileSystemOs(file, outBuffer);
            if (len == FILE_NOT_EXIST_ERROR_LEN) {
                this.mFilesCannotAccess.add(file);
                return -1;
            }
            if (threadPolicy != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy((StrictMode.ThreadPolicy) threadPolicy);
            }
            return len;
        } finally {
            if (threadPolicy != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy((StrictMode.ThreadPolicy) threadPolicy);
            }
        }
    }

    private static int readFileSystemOs(String fileName, byte[] outBuffer) {
        int bufferSize = outBuffer.length;
        try {
            FileDescriptor fd = Os.open(fileName, 0, 0);
            try {
                try {
                    int len = Os.read(fd, outBuffer, 0, bufferSize - 1);
                    return len;
                } finally {
                    try {
                        Os.close(fd);
                    } catch (ErrnoException e) {
                    }
                }
            } catch (ErrnoException | InterruptedIOException e2) {
                Log.i(TAG, "Unable to read process file: " + fileName, e2);
                try {
                    Os.close(fd);
                } catch (ErrnoException e3) {
                }
                return FILE_NOT_EXIST_ERROR_LEN;
            }
        } catch (ErrnoException e4) {
            Log.i(TAG, "Unable to raw open process file: " + fileName, e4);
            return FILE_NOT_EXIST_ERROR_LEN;
        }
    }

    private static int findChar(byte[] chars, int start, char toFind, int defaultIdx) {
        for (int i = start; i < chars.length; i++) {
            if (chars[i] == toFind) {
                return i;
            }
        }
        return defaultIdx;
    }

    private static boolean bufferEquals(byte[] buffer, int bufferOffset, String field) {
        int fLen = field.length();
        int bIdx = bufferOffset;
        int fIdx = 0;
        while (bIdx < buffer.length && fIdx < fLen) {
            char bufferByte = buffer[bIdx];
            char fieldChar = field.charAt(fIdx);
            if (bufferByte != fieldChar) {
                return false;
            }
            bIdx++;
            fIdx++;
        }
        return fIdx == fLen;
    }
}
