package X;

import com.google.common.base.MoreObjects$ToStringHelper;
import com.google.common.base.Objects;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0ox, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09230ox {
    public String A0F = null;
    public Long A08 = null;
    public Long A09 = null;
    public Long A04 = null;
    public Long A05 = null;
    public Long A06 = null;
    public Long A0A = null;
    public Long A07 = null;
    public String A0E = null;
    public String A0C = null;
    public String A0D = null;
    public Long A00 = null;
    public List A0I = null;
    public Long A03 = null;
    public List A0K = null;
    public List A0J = null;
    public List A0G = null;
    public List A0H = null;
    public Long A0B = null;
    public Long A01 = null;
    public Long A02 = null;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C09230ox)) {
            return false;
        }
        C09230ox c09230ox = (C09230ox) obj;
        return Objects.equal("oculus", "oculus") && Objects.equal(this.A0F, c09230ox.A0F) && Objects.equal(this.A08, c09230ox.A08) && Objects.equal(this.A09, c09230ox.A09) && Objects.equal(this.A04, c09230ox.A04) && Objects.equal(this.A05, c09230ox.A05) && Objects.equal(this.A06, c09230ox.A06) && Objects.equal(this.A0A, c09230ox.A0A) && Objects.equal(this.A07, c09230ox.A07) && Objects.equal(this.A0E, c09230ox.A0E) && Objects.equal(this.A0C, c09230ox.A0C) && Objects.equal(this.A0D, c09230ox.A0D) && Objects.equal(this.A00, c09230ox.A00) && Objects.equal(this.A0I, c09230ox.A0I) && Objects.equal(this.A03, c09230ox.A03) && Objects.equal(this.A0K, c09230ox.A0K) && Objects.equal(this.A0J, c09230ox.A0J) && Objects.equal(this.A0G, c09230ox.A0G) && Objects.equal(this.A0H, c09230ox.A0H) && Objects.equal(this.A0B, c09230ox.A0B) && Objects.equal(this.A01, c09230ox.A01) && Objects.equal(this.A02, c09230ox.A02);
    }

    public static void A00(C09230ox c09230ox, String str, Throwable th) {
        c09230ox.A0C = str;
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        c09230ox.A0D = stringWriter.toString();
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{"oculus", this.A0F, this.A08, this.A09, this.A04, this.A05, this.A06, this.A0A, this.A07, this.A0E, this.A0C, this.A0D, this.A00, this.A0I, this.A03, this.A0K, this.A0J, this.A0G, this.A0H, this.A0B, this.A01, null, this.A02, null});
    }

    public final String toString() {
        MoreObjects$ToStringHelper moreObjects$ToStringHelper = new MoreObjects$ToStringHelper(C0S9.A0f(this));
        moreObjects$ToStringHelper.add("deviceType", "oculus");
        moreObjects$ToStringHelper.add("papayaExecutorName", this.A0F);
        moreObjects$ToStringHelper.add("papayaSubmit", this.A08);
        moreObjects$ToStringHelper.add("papayaTaskId", this.A09);
        moreObjects$ToStringHelper.add("papayaDownloadData", this.A04);
        moreObjects$ToStringHelper.add("papayaDownloadTask", this.A05);
        moreObjects$ToStringHelper.add("papayaExecute", this.A06);
        moreObjects$ToStringHelper.add("papayaUpload", this.A0A);
        moreObjects$ToStringHelper.add("papayaFinish", this.A07);
        moreObjects$ToStringHelper.add("exceptionType", this.A0E);
        moreObjects$ToStringHelper.add("exceptionMessage", this.A0C);
        moreObjects$ToStringHelper.add("exceptionStacktrace", this.A0D);
        moreObjects$ToStringHelper.add("numRowsTotal", this.A00);
        moreObjects$ToStringHelper.add("trainedRowIdxs", this.A0I);
        moreObjects$ToStringHelper.add("numTokensTotal", this.A03);
        moreObjects$ToStringHelper.add("wordsPerRowTotal", this.A0K);
        moreObjects$ToStringHelper.add("unksPerRowTotal", this.A0J);
        moreObjects$ToStringHelper.add("avgTokenLenPerRowTotal", this.A0G);
        moreObjects$ToStringHelper.add("surfaceType", this.A0H);
        moreObjects$ToStringHelper.add("storeVersion", this.A0B);
        moreObjects$ToStringHelper.add("numRowsWithTotalCharactersSaved", this.A01);
        moreObjects$ToStringHelper.add("numRowsEligibleForTotalCharactersSaved", (Object) null);
        moreObjects$ToStringHelper.add("numRowsWithTotalTypedCharacters", this.A02);
        moreObjects$ToStringHelper.add("numRowsEligibleForTotalTypedCharacters", (Object) null);
        return moreObjects$ToStringHelper.toString();
    }
}
