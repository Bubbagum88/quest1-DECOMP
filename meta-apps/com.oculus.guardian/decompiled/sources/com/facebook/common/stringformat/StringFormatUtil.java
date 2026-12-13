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

    private static int doFormatArgs(@Nullable StringBuilder output, String format, int argCount, @Nullable Object arg0, @Nullable Object arg1, @Nullable Object arg2, @Nullable Object arg3) {
        int i;
        int appendLen;
        boolean dryRun = output == null;
        int i2 = argCount == 0 ? -1 : 0;
        int startAt = i2;
        int segIdx = 0;
        int length = 0;
        int argIdx = i2;
        while (true) {
            if (argIdx >= argCount) {
                i = NEXT_SEG_RESULT_FINISHED;
                appendLen = length;
                break;
            }
            int appendLen2 = appendSegmentFormatArgs(output, format, segIdx, arg0, arg1, arg2, arg3, argIdx);
            if (appendLen2 == -1) {
                return -1;
            }
            if (dryRun) {
                length += appendLen2;
            }
            segIdx = getNextFormatSegmentIndex(format, segIdx);
            if (argIdx == startAt) {
                i = NEXT_SEG_RESULT_FINISHED;
                if (segIdx == NEXT_SEG_RESULT_FINISHED && dryRun) {
                    return -2;
                }
            } else {
                i = NEXT_SEG_RESULT_FINISHED;
            }
            if (segIdx >= 0) {
                argIdx++;
            } else {
                appendLen = length;
                break;
            }
        }
        if (segIdx == i || segIdx == NEXT_SEG_RESULT_FINISHED_PERCENT) {
            if (dryRun) {
                return appendLen;
            }
            return -3;
        }
        return processRemainingString(output, format, segIdx, appendLen, dryRun);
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
