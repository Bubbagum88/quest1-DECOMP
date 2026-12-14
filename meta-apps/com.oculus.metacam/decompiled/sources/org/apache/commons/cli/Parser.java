package org.apache.commons.cli;

import java.util.Enumeration;
import java.util.List;
import java.util.ListIterator;
import java.util.Properties;

@Deprecated
/* loaded from: classes.dex */
public abstract class Parser {
    public CommandLine cmd;
    public Options options;
    public List requiredOptions;

    public abstract String[] flatten(Options options, String[] strArr, boolean z) throws ParseException;

    public void checkRequiredOptions() throws MissingOptionException {
        if (!this.requiredOptions.isEmpty()) {
            throw new MissingOptionException(this.requiredOptions);
        }
    }

    public void processArgs(Option option, ListIterator<String> listIterator) throws ParseException {
        while (true) {
            if (!listIterator.hasNext()) {
                break;
            }
            String next = listIterator.next();
            if (this.options.hasOption(next) && next.startsWith("-")) {
                listIterator.previous();
                break;
            }
            try {
                int length = next.length();
                if (length > 1 && next.startsWith("\"") && next.endsWith("\"")) {
                    int i = length - 1;
                    if (next.substring(1, i).indexOf(34) == -1) {
                        next = next.substring(1, i);
                    }
                }
                option.addValueForProcessing(next);
            } catch (RuntimeException unused) {
                listIterator.previous();
            }
        }
        if (option.getValues() == null && !option.optionalArg) {
            throw new MissingArgumentException(option);
        }
    }

    public void processOption(String str, ListIterator<String> listIterator) throws ParseException {
        if (this.options.hasOption(str)) {
            Option option = (Option) this.options.getOption(str).clone();
            updateRequiredOptions(option);
            if (option.hasArg()) {
                processArgs(option, listIterator);
            }
            this.cmd.addOption(option);
            return;
        }
        throw new UnrecognizedOptionException("Unrecognized option: " + str, str);
    }

    public void processProperties(Properties properties) throws ParseException {
        if (properties == null) {
            return;
        }
        Enumeration<?> propertyNames = properties.propertyNames();
        while (propertyNames.hasMoreElements()) {
            String obj = propertyNames.nextElement().toString();
            Option option = this.options.getOption(obj);
            if (option != null) {
                OptionGroup optionGroup = this.options.getOptionGroup(option);
                boolean z = (optionGroup == null || optionGroup.getSelected() == null) ? false : true;
                if (!this.cmd.hasOption(obj) && !z) {
                    String property = properties.getProperty(obj);
                    if (option.hasArg()) {
                        if (option.getValues() == null || option.getValues().length == 0) {
                            try {
                                option.addValueForProcessing(property);
                            } catch (RuntimeException unused) {
                            }
                        }
                    } else if (!"yes".equalsIgnoreCase(property) && !"true".equalsIgnoreCase(property) && !"1".equalsIgnoreCase(property)) {
                    }
                    this.cmd.addOption(option);
                    updateRequiredOptions(option);
                }
            } else {
                throw new UnrecognizedOptionException("Default option wasn't defined", obj);
            }
        }
    }

    private void updateRequiredOptions(Option option) throws ParseException {
        if (option.required) {
            this.requiredOptions.remove(option.getKey());
        }
        if (this.options.getOptionGroup(option) != null) {
            OptionGroup optionGroup = this.options.getOptionGroup(option);
            if (optionGroup.required) {
                this.requiredOptions.remove(optionGroup);
            }
            optionGroup.setSelected(option);
        }
    }
}
