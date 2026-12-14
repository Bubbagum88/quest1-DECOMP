package com.facebook.errorreporting.lacrima.sender.sanitizer;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import com.facebook.acra.util.InputStreamField;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.properties.FilterReportPropertyIterator;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import java.io.BufferedReader;
import java.io.FilterInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.StringReader;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class ReportSanitizer {
    public final String mDropAttachments;
    public final String mDropFields;
    public final boolean mEnabled;
    public final String mFilteredAttachments;
    public final String mPattern;
    public final String mReplace;

    public class SanitizedStream extends FilterInputStream {
        public static final int MAX_LINE_LENGTH = 5000;
        public int bufferPos;
        public String line;
        public final ReportSanitizer mSanitizer;

        @Override // java.io.FilterInputStream, java.io.InputStream
        public int read(byte[] bArr) {
            return read(bArr, 0, bArr.length);
        }

        public SanitizedStream(InputStream inputStream, ReportSanitizer reportSanitizer) {
            super(inputStream);
            this.mSanitizer = reportSanitizer;
        }

        private void fillBuffer() {
            String sanitizeContent;
            StringBuilder A0z = AnonymousClass001.A0z();
            int i = 0;
            while (i != -1 && A0z.length() < 5000 && (i = super.read()) != -1) {
                A0z.append((char) i);
                if (i == 10) {
                    break;
                }
            }
            String obj = A0z.toString();
            this.line = obj;
            if (obj.length() == 0) {
                sanitizeContent = null;
            } else {
                this.bufferPos = 0;
                sanitizeContent = this.mSanitizer.sanitizeContent(obj);
            }
            this.line = sanitizeContent;
        }

        @Override // java.io.FilterInputStream, java.io.InputStream
        public int read(byte[] bArr, int i, int i2) {
            if (bArr != null) {
                if (i >= 0 && i2 >= 0 && i2 <= bArr.length - i) {
                    if (i2 == 0) {
                        return 0;
                    }
                    int read = read();
                    if (read == -1) {
                        return -1;
                    }
                    bArr[i] = (byte) read;
                    int i3 = 1;
                    while (i3 < i2) {
                        int read2 = read();
                        if (read2 == -1) {
                            break;
                        }
                        bArr[i + i3] = (byte) read2;
                        i3++;
                    }
                    return i3;
                }
                throw new IndexOutOfBoundsException();
            }
            throw null;
        }

        @Override // java.io.FilterInputStream, java.io.InputStream
        public int read() {
            String str = this.line;
            if (str == null || this.bufferPos >= str.length()) {
                fillBuffer();
            }
            String str2 = this.line;
            if (str2 == null) {
                return -1;
            }
            int i = this.bufferPos;
            this.bufferPos = i + 1;
            return str2.charAt(i);
        }
    }

    public IReportPropertyIterator getSanitizedIterator(IReportPropertyIterator iReportPropertyIterator) {
        return !this.mEnabled ? iReportPropertyIterator : new FilterReportPropertyIterator(iReportPropertyIterator) { // from class: com.facebook.errorreporting.lacrima.sender.sanitizer.ReportSanitizer.1
            @Override // com.facebook.errorreporting.lacrima.common.properties.FilterReportPropertyIterator
            public boolean doFilter(IReportPropertyIterator.ReportProperty reportProperty) {
                String str = reportProperty.key;
                if (str == null || ReportSanitizer.this.mDropFields.contains(str)) {
                    return false;
                }
                try {
                    String sanitizeContent = ReportSanitizer.this.sanitizeContent(C00170Hu.A0B(reportProperty.key, "=", reportProperty.value));
                    int indexOf = sanitizeContent.indexOf(61);
                    if (indexOf != -1) {
                        reportProperty.key = sanitizeContent.substring(0, indexOf);
                        reportProperty.value = AnonymousClass003.A0R(indexOf, sanitizeContent);
                        return true;
                    }
                } catch (IOException unused) {
                }
                return false;
            }
        };
    }

    public String sanitizeContent(String str) {
        int indexOf;
        if (!this.mEnabled) {
            return str;
        }
        String str2 = this.mPattern;
        Pattern compile = str2.isEmpty() ? null : Pattern.compile(str2);
        BufferedReader bufferedReader = new BufferedReader(new StringReader(str));
        StringBuffer stringBuffer = new StringBuffer();
        while (true) {
            String readLine = bufferedReader.readLine();
            if (readLine == null) {
                break;
            }
            if (!this.mDropFields.isEmpty() && (indexOf = readLine.indexOf(61)) != -1) {
                if (this.mDropFields.contains(readLine.substring(0, indexOf))) {
                    readLine = "";
                }
            }
            if (compile != null) {
                Matcher matcher = compile.matcher(readLine);
                while (matcher.find()) {
                    for (int i = 1; i <= matcher.groupCount(); i++) {
                        if (matcher.group(i) != null) {
                            readLine = readLine.replace(matcher.group(i), this.mReplace);
                        }
                    }
                }
            }
            if (stringBuffer.length() > 0) {
                stringBuffer.append('\n');
            }
            stringBuffer.append(readLine);
        }
        if (str.endsWith(DirectReportInternal.LINE_BREAK)) {
            stringBuffer.append('\n');
        }
        return stringBuffer.toString();
    }

    public Map sanitizeInputStream(Map map) {
        Object key;
        Object inputStreamField;
        if (!this.mEnabled) {
            return map;
        }
        HashMap A11 = AnonymousClass001.A11();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (!this.mDropAttachments.contains((CharSequence) A17.getKey())) {
                if (!(this.mDropFields.isEmpty() && this.mPattern.isEmpty()) && this.mFilteredAttachments.contains((CharSequence) A17.getKey())) {
                    InputStreamField inputStreamField2 = (InputStreamField) A17.getValue();
                    key = A17.getKey();
                    inputStreamField = new InputStreamField(new SanitizedStream(inputStreamField2.mInputStream, this), inputStreamField2.mSendCompressed, inputStreamField2.mSendAsAFile, inputStreamField2.mLength);
                } else {
                    key = A17.getKey();
                    inputStreamField = A17.getValue();
                }
                A11.put(key, inputStreamField);
            }
        }
        return A11;
    }

    public ReportSanitizer(boolean z, String str, String str2, String str3, String str4, String str5) {
        this.mEnabled = z;
        this.mPattern = str3;
        this.mReplace = str4;
        this.mFilteredAttachments = str5;
        this.mDropFields = str;
        this.mDropAttachments = str2;
    }
}
