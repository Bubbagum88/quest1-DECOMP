package com.facebook.common.stringformat;

import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Formattable;
import java.util.Formatter;
import java.util.MissingFormatArgumentException;
import java.util.UnknownFormatConversionException;
import javax.annotation.Nullable;

@NullsafeStrict
@DoNotStrip
/* loaded from: classes.dex */
public class StringFormatUtil {
    private static final int APPENDED_TO_OUTPUT = -3;
    static final int FALLBACK_TO_SYSTEM = -1;
    private static final int INVALID_FORMAT_PERCENT = -101;
    private static final int NEXT_SEG_RESULT_FINISHED = -200;
    private static final int NEXT_SEG_RESULT_FINISHED_PERCENT = -201;
    static final int NO_FORMATTING_REQUIRED = -2;
    private static final String NULL_STRING = "null";
    private static final Object[] SINGLE_ITEM_NULL_OBJECT_ARRAY = {null};
    private static final int VALID_FORMAT_PERCENT = -100;

    @DoNotStrip
    public static String formatStrLocaleSafe(String format) {
        return formatStrLocaleSafeInner(format, 0, null, null, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String format, @Nullable Object arg0) {
        return formatStrLocaleSafeInner(format, 1, arg0, null, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String format, @Nullable Object arg0, @Nullable Object arg1) {
        return formatStrLocaleSafeInner(format, 2, arg0, arg1, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String format, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2) {
        return formatStrLocaleSafeInner(format, 3, arg0, arg1, arg2, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String format, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3) {
        return formatStrLocaleSafeInner(format, 4, arg0, arg1, arg2, arg3, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String format, Object... args) {
        return formatStrLocaleSafeInner(format, -1, null, null, null, null, args);
    }

    public static String formatBytes(long bytes) {
        float MB = 1024.0f * 1024.0f;
        float GB = 1024.0f * MB;
        if (bytes < 1024.0f) {
            return bytes + "B";
        }
        if (bytes < MB) {
            return formatStrLocaleSafe("%.2fKB", Float.valueOf(bytes / 1024.0f));
        }
        if (bytes < GB) {
            return formatStrLocaleSafe("%.2fMB", Float.valueOf(bytes / MB));
        }
        return formatStrLocaleSafe("%.2fGB", Float.valueOf(bytes / GB));
    }

    private static String formatStrLocaleSafeInner(String format, int argCount, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3, @Nullable Object[] argsList) {
        int bufferSize = doDryRunInternal(format, argCount, arg0, arg1, arg2, arg3, argsList);
        if (bufferSize == -1) {
            return fallbackToSystem(format, argCount, arg0, arg1, arg2, arg3, argsList);
        }
        if (bufferSize == -2) {
            return format;
        }
        StringBuilder output = new StringBuilder(bufferSize);
        if (argCount == -1) {
            doFormatArray(output, format, argsList);
        } else {
            doFormatArgs(output, format, argCount, arg0, arg1, arg2, arg3);
        }
        return output.toString();
    }

    @DoNotStrip
    public static void appendFormatStrLocaleSafe(StringBuilder output, String format, Object... args) {
        int bufferSize = doDryRunInternal(format, -1, null, null, null, null, args);
        if (bufferSize == -1) {
            Formatter formatter = new Formatter(output);
            formatter.format(null, format, args);
        } else if (bufferSize == -2) {
            output.append(format);
        } else {
            output.ensureCapacity(bufferSize);
            doFormatArray(output, format, args);
        }
    }

    static int doDryRun(String format) {
        return doFormatArgs(null, format, 0, null, null, null, null);
    }

    static int doDryRun(String format, @Nullable Object arg0) {
        return doFormatArgs(null, format, 1, arg0, null, null, null);
    }

    static int doDryRun(String format, @Nullable Object arg0, @Nullable Object arg1) {
        return doFormatArgs(null, format, 2, arg0, arg1, null, null);
    }

    static int doDryRun(String format, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2) {
        return doFormatArgs(null, format, 3, arg0, arg1, arg2, null);
    }

    static int doDryRun(String format, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3) {
        return doFormatArgs(null, format, 4, arg0, arg1, arg2, arg3);
    }

    static int doDryRun(String format, @Nullable Object[] args) {
        return doFormatArray(null, format, args);
    }

    private static int doDryRunInternal(String format, int argCount, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3, @Nullable Object[] argsList) {
        if (argCount == 0) {
            return doDryRun(format);
        }
        if (argCount == 1) {
            return doDryRun(format, arg0);
        }
        if (argCount == 2) {
            return doDryRun(format, arg0, arg1);
        }
        if (argCount == 3) {
            return doDryRun(format, arg0, arg1, arg2);
        }
        if (argCount == 4) {
            return doDryRun(format, arg0, arg1, arg2, arg3);
        }
        return doDryRun(format, argsList);
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0051, code lost:
    
        if (r15 == r1) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0055, code lost:
    
        if (r15 != com.facebook.common.stringformat.StringFormatUtil.NEXT_SEG_RESULT_FINISHED_PERCENT) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x005c, code lost:
    
        return processRemainingString(r17, r18, r15, r0, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x005d, code lost:
    
        if (r11 == false) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x005f, code lost:
    
        return r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0060, code lost:
    
        return -3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int doFormatArgs(@javax.annotation.Nullable java.lang.StringBuilder r17, java.lang.String r18, int r19, @javax.annotation.Nullable java.lang.Object r20, @javax.annotation.Nullable java.lang.Object r21, @javax.annotation.Nullable java.lang.Object r22, @javax.annotation.Nullable java.lang.Object r23) {
        /*
            r8 = r17
            r9 = r18
            r10 = r19
            r0 = 0
            r1 = 0
            r2 = 0
            if (r8 != 0) goto Ld
            r3 = 1
            goto Le
        Ld:
            r3 = 0
        Le:
            r11 = r3
            r12 = -1
            if (r10 != 0) goto L13
            r2 = -1
        L13:
            r13 = r2
            r15 = r0
            r16 = r1
            r14 = r2
        L18:
            r7 = -200(0xffffffffffffff38, float:NaN)
            if (r14 >= r10) goto L4d
            r0 = r17
            r1 = r18
            r2 = r15
            r3 = r20
            r4 = r21
            r5 = r22
            r6 = r23
            r7 = r14
            int r0 = appendSegmentFormatArgs(r0, r1, r2, r3, r4, r5, r6, r7)
            if (r0 != r12) goto L31
            return r12
        L31:
            if (r11 == 0) goto L35
            int r16 = r16 + r0
        L35:
            int r15 = getNextFormatSegmentIndex(r9, r15)
            if (r14 != r13) goto L43
            r1 = -200(0xffffffffffffff38, float:NaN)
            if (r15 != r1) goto L45
            if (r11 == 0) goto L45
            r1 = -2
            return r1
        L43:
            r1 = -200(0xffffffffffffff38, float:NaN)
        L45:
            if (r15 >= 0) goto L4a
            r0 = r16
            goto L51
        L4a:
            int r14 = r14 + 1
            goto L18
        L4d:
            r1 = -200(0xffffffffffffff38, float:NaN)
            r0 = r16
        L51:
            if (r15 == r1) goto L5d
            r1 = -201(0xffffffffffffff37, float:NaN)
            if (r15 != r1) goto L58
            goto L5d
        L58:
            int r1 = processRemainingString(r8, r9, r15, r0, r11)
            return r1
        L5d:
            if (r11 == 0) goto L60
            return r0
        L60:
            r1 = -3
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.doFormatArgs(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):int");
    }

    private static int appendSegmentFormatArgs(@Nullable StringBuilder output, String format, int startIdx, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3, int argIdx) {
        if (argIdx == -1) {
            return appendSegmentFormat(output, format, startIdx, null, false);
        }
        if (argIdx == 0) {
            return appendSegmentFormat(output, format, startIdx, arg0, true);
        }
        if (argIdx == 1) {
            return appendSegmentFormat(output, format, startIdx, arg1, true);
        }
        if (argIdx == 2) {
            return appendSegmentFormat(output, format, startIdx, arg2, true);
        }
        if (argIdx == 3) {
            return appendSegmentFormat(output, format, startIdx, arg3, true);
        }
        throw new AssertionError();
    }

    private static int doFormatArray(@Nullable StringBuilder output, String format, @Nullable Object... args) {
        Object[] args2 = args;
        boolean dryRun = output == null;
        boolean argsWasEmpty = false;
        if (args2 == null || args2.length == 0) {
            args2 = SINGLE_ITEM_NULL_OBJECT_ARRAY;
            argsWasEmpty = true;
        }
        int length = args2.length;
        boolean formatted = false;
        int length2 = 0;
        int segIdx = 0;
        int segIdx2 = 0;
        while (true) {
            if (segIdx2 >= length) {
                break;
            }
            Object arg = args2[segIdx2];
            int appendLen = appendSegmentFormat(output, format, segIdx, arg, !argsWasEmpty);
            if (appendLen == -1) {
                return -1;
            }
            if (dryRun) {
                length2 += appendLen;
            }
            segIdx = getNextFormatSegmentIndex(format, segIdx);
            if (segIdx == NEXT_SEG_RESULT_FINISHED) {
                break;
            }
            if (segIdx == NEXT_SEG_RESULT_FINISHED_PERCENT) {
                formatted = true;
                break;
            }
            formatted = true;
            segIdx2++;
        }
        if (dryRun && !formatted) {
            return -2;
        }
        if (segIdx == NEXT_SEG_RESULT_FINISHED || segIdx == NEXT_SEG_RESULT_FINISHED_PERCENT) {
            if (dryRun) {
                return length2;
            }
            return -3;
        }
        return processRemainingString(output, format, segIdx, length2, dryRun);
    }

    private static int appendSegmentFormat(@Nullable StringBuilder output, String format, int startIdx, @Nullable Object arg, boolean considerArg) {
        int appendResult;
        int index = startIdx;
        int formatLen = format.length();
        int length = 0;
        while (index < formatLen) {
            char ch = format.charAt(index);
            if (ch == '%') {
                int validatePercentResult = validateFormatPercent(format, index);
                if (validatePercentResult != VALID_FORMAT_PERCENT) {
                    return -1;
                }
                char nextChar = format.charAt(index + 1);
                if (!considerArg && nextChar != '%') {
                    return -1;
                }
                boolean segmentDone = true;
                if (nextChar == 's') {
                    appendResult = appendStringTypeArg(output, arg);
                } else if (nextChar == 'd') {
                    appendResult = appendIntTypeArg(output, arg);
                } else if (nextChar == '%') {
                    segmentDone = false;
                    if (output != null) {
                        output.append('%');
                    }
                    appendResult = 1;
                    index++;
                } else {
                    appendResult = -1;
                }
                if (appendResult == -1) {
                    return -1;
                }
                if (output == null) {
                    length += appendResult;
                }
                if (segmentDone) {
                    break;
                }
            } else if (output == null) {
                length++;
            } else {
                output.append(ch);
            }
            index++;
        }
        if (output == null) {
            return length;
        }
        return -3;
    }

    private static int appendStringTypeArg(@Nullable StringBuilder output, @Nullable Object arg) {
        if (arg instanceof Formattable) {
            if (output == null) {
                return -1;
            }
            throw new AssertionError();
        }
        String str = null;
        if (arg instanceof String) {
            str = (String) arg;
        } else if (arg != null) {
            str = arg.toString();
        }
        if (str == null) {
            str = "null";
        }
        if (output == null) {
            return str.length();
        }
        output.append(str);
        return -3;
    }

    private static int appendIntTypeArg(@Nullable StringBuilder output, @Nullable Object arg) {
        int length = 0;
        if (arg == null) {
            if (output == null) {
                length = 0 + "null".length();
            } else {
                output.append("null");
            }
        } else if (arg instanceof Integer) {
            if (output == null) {
                length = 0 + 11;
            } else {
                output.append(((Number) arg).intValue());
            }
        } else if (arg instanceof Short) {
            if (output == null) {
                length = 0 + 6;
            } else {
                output.append(((Number) arg).intValue());
            }
        } else if (arg instanceof Byte) {
            if (output == null) {
                length = 0 + 4;
            } else {
                output.append(((Number) arg).intValue());
            }
        } else if (arg instanceof Long) {
            if (output == null) {
                length = 0 + 20;
            } else {
                output.append(((Long) arg).longValue());
            }
        } else {
            if (output == null) {
                return -1;
            }
            throw new AssertionError();
        }
        if (output == null) {
            return length;
        }
        return -3;
    }

    private static int processRemainingString(@Nullable StringBuilder output, String format, int startIdx, int currLength, boolean dryRun) {
        int formatLen = format.length();
        int index = startIdx;
        int remainingLen = 0;
        while (index < formatLen) {
            char ch = format.charAt(index);
            if (ch == '%') {
                if (formatLen > index + 1 && format.charAt(index + 1) == '%') {
                    index++;
                } else {
                    if (dryRun) {
                        return -1;
                    }
                    throw new AssertionError();
                }
            }
            if (output == null) {
                remainingLen++;
            } else {
                output.append(ch);
            }
            index++;
        }
        if (dryRun) {
            return currLength + remainingLen;
        }
        return -3;
    }

    private static int validateFormatPercent(String format, int percentIndex) {
        int nextIndex = percentIndex + 1;
        if (format.length() > nextIndex) {
            char nextChar = format.charAt(nextIndex);
            if (nextChar == 's' || nextChar == 'd' || nextChar == '%') {
                return VALID_FORMAT_PERCENT;
            }
            return INVALID_FORMAT_PERCENT;
        }
        return INVALID_FORMAT_PERCENT;
    }

    private static int getNextFormatSegmentIndex(String format, int startIdx) {
        int index = startIdx;
        int formatLen = format.length();
        boolean foundDoublePercent = false;
        while (index < formatLen) {
            char ch = format.charAt(index);
            if (ch == '%' && validateFormatPercent(format, index) == VALID_FORMAT_PERCENT) {
                if (format.charAt(index + 1) == '%') {
                    index++;
                    foundDoublePercent = true;
                } else {
                    return index + 2;
                }
            }
            index++;
        }
        return foundDoublePercent ? NEXT_SEG_RESULT_FINISHED_PERCENT : NEXT_SEG_RESULT_FINISHED;
    }

    private static String fallbackToSystem(String format, int argCount, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3, @Nullable Object[] argsList) {
        if (argCount != 0) {
            return argCount != 1 ? argCount != 2 ? argCount != 3 ? argCount != 4 ? doFallbackToSystem(format, argsList) : doFallbackToSystem(format, arg0, arg1, arg2, arg3) : doFallbackToSystem(format, arg0, arg1, arg2) : doFallbackToSystem(format, arg0, arg1) : doFallbackToSystem(format, arg0);
        }
        return doFallbackToSystem(format, new Object[0]);
    }

    private static String doFallbackToSystem(String format, @Nullable Object... args) {
        try {
            return String.format(null, format, (Object[]) Assertions.assumeNotNull(args, "Should not be null under normal circumstances"));
        } catch (MissingFormatArgumentException | UnknownFormatConversionException ex) {
            throw new RuntimeException(ex.getMessage() + ": " + format);
        }
    }
}
