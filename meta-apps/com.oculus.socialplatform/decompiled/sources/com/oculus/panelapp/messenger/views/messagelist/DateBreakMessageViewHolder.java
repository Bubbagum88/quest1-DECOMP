package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDateBreakMessageItemBinding;
import com.oculus.socialplatform.R;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Calendar;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class DateBreakMessageViewHolder extends C4Y1 {
    public static final String DATE_SHORT_PATTERN = "MMM dd";
    public static final String WEEK_DAY_PATTERN = "EE";
    public AnytimeTabletMessengerDateBreakMessageItemBinding mBinding;

    private String getDate(long j) {
        return DateFormat.getDateInstance(2).format(Long.valueOf(j)).toUpperCase(Locale.getDefault());
    }

    private String getTime(long j) {
        return DateFormat.getTimeInstance(3).format(Long.valueOf(j));
    }

    public DateBreakMessageViewHolder(AnytimeTabletMessengerDateBreakMessageItemBinding anytimeTabletMessengerDateBreakMessageItemBinding) {
        super(anytimeTabletMessengerDateBreakMessageItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerDateBreakMessageItemBinding;
    }

    private String getDayOfWeek(long j) {
        return new SimpleDateFormat(WEEK_DAY_PATTERN, Locale.getDefault()).format(Long.valueOf(j)).toUpperCase(Locale.getDefault());
    }

    private String getDisplayText(long j) {
        int i;
        Object[] objArr;
        String shortDate;
        Calendar calendar = Calendar.getInstance();
        Calendar calendar2 = Calendar.getInstance();
        calendar2.setTimeInMillis(j);
        long timeInMillis = calendar.getTimeInMillis() - j;
        Context context = this.mBinding.dateBreakText.getContext();
        if (calendar.get(1) != calendar2.get(1)) {
            i = R.string.anytime_tablet_messenger_thread_date_break_date_and_time;
            objArr = new Object[2];
            shortDate = getDate(j);
        } else if (timeInMillis > TimeUnit.DAYS.toMillis(7L) || calendar.get(3) != calendar2.get(3)) {
            i = R.string.anytime_tablet_messenger_thread_date_break_date_and_time;
            objArr = new Object[2];
            shortDate = getShortDate(j);
        } else {
            if (calendar.get(5) == calendar2.get(5)) {
                i = R.string.anytime_tablet_messenger_thread_date_break_time;
                objArr = new Object[]{getTime(j)};
                return context.getString(i, objArr);
            }
            i = R.string.anytime_tablet_messenger_thread_date_break_day_of_week_and_time;
            objArr = new Object[2];
            shortDate = getDayOfWeek(j);
        }
        objArr[0] = shortDate;
        objArr[1] = getTime(j);
        return context.getString(i, objArr);
    }

    private String getShortDate(long j) {
        return new SimpleDateFormat(DATE_SHORT_PATTERN, Locale.getDefault()).format(Long.valueOf(j)).toUpperCase(Locale.getDefault());
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        this.mBinding.setDisplayText(getDisplayText(messageAdapterItem.getTimestampMs()));
    }
}
